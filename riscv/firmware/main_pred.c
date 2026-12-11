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

#define Q16(x) ((int32_t)((x) * 65536.0))

int main(void)
{
    volatile uint32_t *control =
        (volatile uint32_t *)VG_CONTROL;

    volatile uint32_t *status =
        (volatile uint32_t *)VG_STATUS;

    /*
     * Inputs are ap_fixed<32,16> (Q16.16), already standardized.
     * Written one by one: a const table would land in .rodata,
     * which lives in imem and is not visible to loads (Harvard).
     * Expected result from ml/scripts/golden_model.py:
     *   0.5 -1.0 1.25 -0.75 1.0 0.25 -1.5 0.75 -0.25 -> 0x002c49e0 (44.29)
     */
    volatile int32_t *array = (volatile int32_t *)VG_ARRAY_START;

    array[0] = Q16(0.5);
    array[1] = Q16(-1.0);
    array[2] = Q16(1.25);
    array[3] = Q16(-0.75);
    array[4] = Q16(1.0);
    array[5] = Q16(0.25);
    array[6] = Q16(-1.5);
    array[7] = Q16(0.75);
    array[8] = Q16(-0.25);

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