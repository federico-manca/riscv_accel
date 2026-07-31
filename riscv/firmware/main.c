#include <stdint.h>

#define DEBUG_RESULT (*(volatile uint32_t *)0x10000004u)

int main(void)
{
    uint32_t result = 0;

    for (uint32_t i = 1; i <= 10; ++i) {
        result += i;
    }

    DEBUG_RESULT = result;  /* Expected result: 55 */

    for (;;) {
        /* Stop here after publishing the result. */
    }
}