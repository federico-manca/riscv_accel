#!/bin/bash
set -e

BUILD_DIR="build"
SRC_DIR="firmware"

CC="riscv64-unknown-elf-gcc"
OBJCOPY="riscv64-unknown-elf-objcopy"
OBJDUMP="riscv64-unknown-elf-objdump"

mkdir -p "$BUILD_DIR"

$CC \
    -march=rv32i \
    -mabi=ilp32 \
    -mcmodel=medlow \
    -mstrict-align \
    -mno-relax \
    -O1 \
    -ffreestanding \
    -fno-builtin \
    -fno-pic \
    -fno-pie \
    -fno-stack-protector \
    -nostdlib \
    -nostartfiles \
    -T "$SRC_DIR/linker.ld" \
    -Wl,--no-relax \
    "$SRC_DIR/start.S" \
    "$SRC_DIR/main_pred.c" \
    -o "$BUILD_DIR/program.elf"

$OBJCOPY \
    -O binary \
    "$BUILD_DIR/program.elf" \
    "$BUILD_DIR/program.bin"

# Replace this with your existing converter
python3 scripts/bin2hex.py \
    "$BUILD_DIR/program.bin" \
    "$BUILD_DIR/program.hex"

$OBJDUMP \
    -d \
    -M no-aliases \
    "$BUILD_DIR/program.elf" \
    > "$BUILD_DIR/program.dump"

echo "Firmware built:"
echo "  $BUILD_DIR/program.elf"
echo "  $BUILD_DIR/program.bin"
echo "  $BUILD_DIR/program.hex"
echo "  $BUILD_DIR/program.dump"