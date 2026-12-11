#include <stdint.h>

#include "weights.h"
#include "dataset_rows.h"

#define DEBUG_RESULT (*(volatile uint32_t *)0x10000004u)
#define DEBUG_MARK   (*(volatile uint32_t *)0x10000008u)  // testbench prints cycle count

#define VG_START_ADDR  0x40000000u
#define VG_CONTROL     (*(volatile uint32_t *)(VG_START_ADDR + 0x00u))
#define VG_STATUS      (*(volatile uint32_t *)(VG_START_ADDR + 0x04u))
#define VG_ARRAY       ((volatile uint32_t *)(VG_START_ADDR + 0x10u))
#define VG_RESULT      (*(volatile uint32_t *)(VG_START_ADDR + 0x40u))

#define VG_DONE_MASK   (1u << 0)

enum { MARK_HW_START = 1, MARK_HW_DONE, MARK_SW_START, MARK_SW_DONE };

#define ERR_BYTE_ACCESS 0xBADB17E5u
#define ERR_HW_SW       0xDEADBEEFu
#define ERR_ROWS        0xBAD00000u  /* | number of rows where HW != golden */

/*
 * Inputs: every dataset.csv row, ap_fixed<32,16> (Q16.16) standardized with hls/scaler.json,
 * with the golden-model result per row (dataset_rows.h, from golden_model.py --c-rows).
 * Row 0 (target 78.71 Mbps) -> 0x0050d9c0 (80.85 Mbps), the value the testbench expects.
 */

/* Arithmetic shift right by s >= 1, round half to even (AP_RND_CONV). */
static int64_t shift_rne(int64_t v, int s)
{
    int64_t q    = v >> s;
    int64_t rem  = v - (q << s);
    int64_t half = (int64_t)1 << (s - 1);
    if (rem > half || (rem == half && (q & 1)))
        q++;
    return q;
}

/* ReLU output ap_fixed<17,9,AP_RND_CONV,AP_SAT>: 8 fractional bits, max 2^16-1 raw. */
static int32_t relu_q8(int64_t acc, int frac)
{
    if (acc <= 0)
        return 0;
    int64_t r = shift_rne(acc, frac - 8);
    return r > 0xFFFF ? 0xFFFF : (int32_t)r;
}

/*
 * Same network as the accelerator, bit-exact (see ml/scripts/golden_model.py):
 *   Gemm_0 acc ap_fixed<38,19>: Q16.16 input x Q.3 weight -> 19 frac bits (int64)
 *   Gemm_1/2 acc ap_fixed<26,15>: Q.8 activation x Q.3 weight -> 11 frac bits (int32)
 * ponytail: no 38/26-bit wrap emulation; the trained weights never get near it.
 */
static uint32_t sw_predict(const uint32_t *x)
{
    static int32_t h0[G0_OUT], h1[G1_OUT];
    int64_t acc0[G0_OUT];

    for (int j = 0; j < G0_OUT; j++)
        acc0[j] = (int64_t)B0[j] << 16;
    for (int i = 0; i < G0_IN; i++)
        for (int j = 0; j < G0_OUT; j++)
            acc0[j] += (int64_t)W0[i][j] * (int32_t)x[i];
    for (int j = 0; j < G0_OUT; j++)
        h0[j] = relu_q8(acc0[j], 19);

    int32_t acc1[G1_OUT];
    for (int j = 0; j < G1_OUT; j++)
        acc1[j] = (int32_t)B1[j] << 8;
    for (int i = 0; i < G1_IN; i++)
        for (int j = 0; j < G1_OUT; j++)
            acc1[j] += W1[i][j] * h0[i];
    for (int j = 0; j < G1_OUT; j++)
        h1[j] = relu_q8(acc1[j], 11);

    int32_t acc2 = (int32_t)B2[0] << 8;
    for (int i = 0; i < G2_IN; i++)
        acc2 += W2[i][0] * h1[i];

    return (uint32_t)acc2 << 5;  /* ap_fixed<26,15> -> Q16.16 */
}

/* SB/LB/SH/LH on every lane: the int8 weight loads depend on them. */
static int byte_access_ok(void)
{
    static volatile uint32_t word;
    volatile uint8_t  *b = (volatile uint8_t *)&word;
    volatile uint16_t *h = (volatile uint16_t *)&word;

    word = 0;
    b[0] = 0x11; b[1] = 0x22; b[2] = 0x33; b[3] = 0x44;
    if (word != 0x44332211u || b[2] != 0x33)
        return 0;
    h[1] = 0x8899;
    return word == 0x88992211u && h[0] == 0x2211 && ((volatile int8_t *)b)[3] == (int8_t)0x88;
}

int main(void)
{
    if (!byte_access_ok()) {
        DEBUG_RESULT = ERR_BYTE_ACCESS;
        for (;;) {}
    }

    /* Accelerator on every dataset row, checked against the golden model */
    uint32_t bad = 0, hw0 = 0;
    DEBUG_MARK = MARK_HW_START;
    for (int r = 0; r < N_ROWS; r++) {
        for (int i = 0; i < G0_IN; i++)
            VG_ARRAY[i] = ROWS[r][i];
        VG_CONTROL = 1u;
        while ((VG_STATUS & VG_DONE_MASK) == 0u) {}
        uint32_t hw = VG_RESULT;
        if (r == 0)
            hw0 = hw;
        bad += (hw != EXPECTED[r]);
    }
    DEBUG_MARK = MARK_HW_DONE;

    /* Software baseline on row 0 (one run is ~2.6M cycles) */
    DEBUG_MARK = MARK_SW_START;
    uint32_t sw = sw_predict(ROWS[0]);
    DEBUG_MARK = MARK_SW_DONE;

    DEBUG_RESULT = bad ? (ERR_ROWS | bad) : (hw0 == sw) ? hw0 : ERR_HW_SW;

    for (;;) {}
}
