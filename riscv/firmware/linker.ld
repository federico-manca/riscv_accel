OUTPUT_ARCH(riscv)
ENTRY(_start)

MEMORY
{
    RAM (rwx) : ORIGIN = 0x00000000, LENGTH = 128K
}

SECTIONS
{
    . = ORIGIN(RAM);

    .text :
    {
        KEEP(*(.text.start))
        *(.text*)
    } > RAM

    .rodata :
    {
        . = ALIGN(4);
        *(.rodata*)
        *(.srodata*)
    } > RAM

    .data :
    {
        . = ALIGN(4);
        _data_start = .;
        *(.data*)
        *(.sdata*)
        _data_end = .;
    } > RAM

    .bss :
    {
        . = ALIGN(4);
        _bss_start = .;
        *(.bss*)
        *(.sbss*)
        *(COMMON)
        . = ALIGN(4);
        _bss_end = .;
    } > RAM

    . = ALIGN(16);
    _end = .;

    _stack_top = ORIGIN(RAM) + LENGTH(RAM);
}