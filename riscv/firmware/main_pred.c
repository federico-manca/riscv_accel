#include <stdint.h>

#define DEBUG_RESULT (*(volatile uint32_t *)0x10000004u)

#define VG_START_ADDR  0x40000000u

#define VG_CONTROL     (VG_START_ADDR + 0x00u)
#define VG_STATUS      (VG_START_ADDR + 0x04u)
#define VG_ARRAY_START (VG_START_ADDR + 0x10u)
#define VG_RESULT      (VG_START_ADDR + 0x40u)

#define VG_DONE_MASK   (1u << 0)
#define VG_READY_MASK  (1u << 1)
#define VG_IDLE_MASK   (1u << 2)

int main(void)
{
    volatile uint32_t *control =
        (volatile uint32_t *)VG_CONTROL;

    volatile uint32_t *status =
        (volatile uint32_t *)VG_STATUS;

    /*
     * Inputs are ap_fixed<32,16> (Q16.16), standardized with hls/scaler.json.
     * Written one by one: a const table would land in .rodata,
     * which lives in imem and is not visible to loads (Harvard).
     * dataset.csv row 0 (ue=1, 47.8 m, 21.7 dBm, 3.7 GHz, 50 MHz, mu=0, no shadowing),
     * target 78.71 Mbps. Words and expected result from:
     *   python ml/scripts/golden_model.py hls --row 0 dataset.csv
     *   -> 0x0050d9c0 (80.85 Mbps)
     */
    volatile uint32_t *array = (volatile uint32_t *)VG_ARRAY_START;

    array[0] = 0xfffe6a36u;
    array[1] = 0xfffebd50u;
    array[2] = 0xfffeb023u;
    array[3] = 0xffff4bacu;
    array[4] = 0xffffd363u;
    array[5] = 0xfffeb9e2u;
    array[6] = 0xffff04f6u;

    // Start accelerator
    *control = 1u;

    // Wait until STATUS[0] == DONE
    while (((*status) & VG_DONE_MASK) == 0u) {
    }

    uint32_t result =
        *(volatile uint32_t *)VG_RESULT;

    DEBUG_RESULT = result;

    while (1) {
    }
}