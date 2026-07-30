#include <stdint.h>

#define TEST_OUTPUT (*(volatile uint32_t *)0x10000000u)
#define TEST_STATUS (*(volatile uint32_t *)0x10000004u)

static uint32_t sum_array(const uint32_t *values, uint32_t count)
{
    uint32_t sum = 0;

    for (uint32_t i = 0; i < count; ++i) {
        sum += values[i];
    }

    return sum;
}

int main(void)
{
    static const uint32_t values[] = {1, 2, 3, 4, 5};

    uint32_t result = sum_array(values, 5);

    TEST_OUTPUT = result;

    if (result == 15) {
        TEST_STATUS = 1;
    } else {
        TEST_STATUS = 2;
    }

    for (;;) {
        /* Remain here after reporting the result. */
    }
}