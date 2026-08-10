#!/bin/bash

set -e

BUILD_DIR="build"
HLS_DIR="rtl/hls_ip"

mkdir -p "$BUILD_DIR"

echo "=== Synthesizing SoC with Yosys ==="

yosys -p "
    read_verilog -sv -Irtl \
        rtl/alu.sv \
        rtl/control_unit.sv \
        rtl/i_mem.sv \
        rtl/d_mem.sv \
        rtl/simple_rv.sv \
        rtl/peripheral_interconnect.sv \
        rtl/accelerator_wrapper.sv \
        rtl/soc_top.sv \
        ${HLS_DIR}/*.v;

    hierarchy -check -top soc_top;

    proc;
    opt;

    memory;
    opt;

    techmap;
    opt;

    stat;

    write_verilog -noattr ${BUILD_DIR}/soc_top_netlist.v;
    write_json ${BUILD_DIR}/soc_top.json;
" | tee "$BUILD_DIR/yosys.log"

echo
echo "=== Synthesis complete ==="
echo "Log:      $BUILD_DIR/yosys.log"
echo "Netlist:  $BUILD_DIR/soc_top_netlist.v"
echo "JSON:     $BUILD_DIR/soc_top.json"