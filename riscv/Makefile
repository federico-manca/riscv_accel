# RISC-V SoC + HLS predictor: firmware, Verilator simulation, Yosys synthesis.
# make sim  -> builds firmware and RTL, runs the testbench (exit code != 0 on FAIL/TIMEOUT)

RISCV_PREFIX ?= riscv64-unknown-elf-
CC      := $(RISCV_PREFIX)gcc
OBJCOPY := $(RISCV_PREFIX)objcopy
OBJDUMP := $(RISCV_PREFIX)objdump

# Verilator: tested with 5.050; 5.020 (Ubuntu 24.04 apt) segfaults in --timing coroutines
VERILATOR ?= verilator
GTKWAVE   ?= gtkwave
PYTHON    ?= python3

FW ?= main_pred

BUILD := build
SIM   := $(BUILD)/obj_dir/Vtb_soc

RTL := \
	rtl/alu.sv \
	rtl/control_unit.sv \
	rtl/i_mem.sv \
	rtl/d_mem.sv \
	rtl/simple_rv.sv \
	rtl/peripheral_interconnect.sv \
	rtl/accelerator_wrapper.sv \
	rtl/soc_top.sv \
	$(wildcard rtl/hls_ip/*.v)

# HLS ROMs use $readmemh("./<name>.dat"): they must sit in the run directory.
ROM_DAT := $(notdir $(wildcard rtl/hls_ip/*.dat))

FW_SRC := firmware/start.S firmware/$(FW).c
FW_HDR := $(wildcard firmware/*.h)
LINKER := firmware/linker.ld

CFLAGS := -march=rv32i -mabi=ilp32 -mcmodel=medlow -O1 \
	-ffreestanding -fno-builtin -fno-pic -fno-pie -fno-stack-protector \
	-mstrict-align -mno-relax -Wall -Wextra \
	-nostdlib -nostartfiles -Wl,--no-relax -Wl,-T,$(LINKER)

VFLAGS := --binary --timing --trace --top-module tb_soc --Mdir $(BUILD)/obj_dir \
	-Irtl -Wall -Wno-fatal

.PHONY: all firmware sim waveform lint synth clean

all: sim

firmware: $(BUILD)/program.hex $(BUILD)/program.dump

# -lgcc: RV32I has no multiply; libgcc provides __mulsi3/__muldi3 and 64-bit shifts.
$(BUILD)/program.elf: $(FW_SRC) $(FW_HDR) $(LINKER)
	@mkdir -p $(BUILD)
	$(CC) $(CFLAGS) $(FW_SRC) -lgcc -o $@

$(BUILD)/program.bin: $(BUILD)/program.elf
	$(OBJCOPY) -O binary $< $@

$(BUILD)/program.hex: $(BUILD)/program.bin scripts/bin2hex.py
	$(PYTHON) scripts/bin2hex.py $< $@

$(BUILD)/program.dump: $(BUILD)/program.elf
	$(OBJDUMP) -d -M no-aliases $< > $@

$(SIM): $(RTL) sim/tb_soc.sv rtl/config.sv
	@mkdir -p $(BUILD)/obj_dir
	$(VERILATOR) $(VFLAGS) $(RTL) sim/tb_soc.sv

$(ROM_DAT): %.dat: rtl/hls_ip/%.dat
	cp $< $@

# program.hex is read at runtime ($readmemh), so the simulator binary does not depend on it.
sim: $(SIM) firmware $(ROM_DAT)
	./$(SIM)

waveform: $(SIM) firmware $(ROM_DAT)
	./$(SIM) +trace
	$(GTKWAVE) $(BUILD)/soc.vcd

lint:
	$(VERILATOR) --lint-only --top-module soc_top -Irtl -Wall $(RTL)

synth:
	./scripts/synth.sh

clean:
	rm -rf $(BUILD) $(ROM_DAT)
