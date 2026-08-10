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

    for (uint32_t i = 0; i < 9; i++) {

        volatile uint32_t *array =
            (volatile uint32_t *)(VG_ARRAY_START + i * 4u);

        *array = i;
    }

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