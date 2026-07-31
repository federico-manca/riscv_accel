.section .text.start
.global _start

_start:
    /* Set the stack pointer. */
    la sp, _stack_top

    /* Clear the .bss section. */
    la t0, _bss_start
    la t1, _bss_end

clear_bss:
    bgeu t0, t1, clear_bss_done
    sw zero, 0(t0)
    addi t0, t0, 4
    j clear_bss

clear_bss_done:
    call main

halt:
    j halt