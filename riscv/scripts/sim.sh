#!/bin/bash

set -e

mkdir -p build

cp rtl/hls_ip/*.dat .

VERILATOR="$HOME/verilator/bin/verilator"

"$VERILATOR" \
    --binary \
    --timing \
    --trace \
    --top-module tb_soc \
    --Mdir build/obj_dir \
    -Wall \
    -Wno-fatal \
    -Irtl \
    -CFLAGS "-O0 -g -fsanitize=address,undefined" \
    -LDFLAGS "-g -fsanitize=address,undefined" \
    rtl/alu.sv \
    rtl/control_unit.sv \
    rtl/i_mem.sv \
    rtl/d_mem.sv \
    rtl/simple_rv.sv \
    rtl/peripheral_interconnect.sv \
    rtl/accelerator_wrapper.sv \
    rtl/soc_top.sv \
    rtl/hls_ip/*.v \
    sim/tb_soc.sv

./build/obj_dir/Vtb_soc