# ------------------------------------------------------------
# Tool configuration
# ------------------------------------------------------------

RISCV_PREFIX ?= riscv64-unknown-elf-

CC      := $(RISCV_PREFIX)gcc
OBJCOPY := $(RISCV_PREFIX)objcopy
OBJDUMP := $(RISCV_PREFIX)objdump

VERILATOR := verilator
GTKWAVE   := gtkwave
PYTHON    := python3


# ------------------------------------------------------------
# Directories
# ------------------------------------------------------------

RTL_DIR      := rtl
FW_DIR       := firmware
SIM_DIR      := sim
SCRIPT_DIR   := scripts
BUILD_DIR    := build
VERILATOR_DIR := $(BUILD_DIR)/obj_dir


# ------------------------------------------------------------
# Source files
# ------------------------------------------------------------

RTL_SOURCES := \
	$(RTL_DIR)/alu.sv \
	$(RTL_DIR)/control_unit.sv \
	$(RTL_DIR)/i_mem.sv \
	$(RTL_DIR)/d_mem.sv \
	$(RTL_DIR)/simple_rv.sv \
	$(RTL_DIR)/soc_top.sv

FW_SOURCES := \
	$(FW_DIR)/start.S \
	$(FW_DIR)/main.c

LINKER_SCRIPT := $(FW_DIR)/link.ld
TESTBENCH     := $(SIM_DIR)/tb_soc.sv
BIN2HEX       := $(SCRIPT_DIR)/bin2hex.py


# ------------------------------------------------------------
# Generated files
# ------------------------------------------------------------

PROGRAM_ELF := $(BUILD_DIR)/program.elf
PROGRAM_BIN := $(BUILD_DIR)/program.bin
PROGRAM_HEX := $(BUILD_DIR)/program.hex
PROGRAM_DIS := $(BUILD_DIR)/program.dis

SIMULATOR := $(VERILATOR_DIR)/Vtb_soc
WAVEFORM  := $(BUILD_DIR)/soc.vcd


# ------------------------------------------------------------
# Compiler and linker options
# ------------------------------------------------------------

ARCH_FLAGS := \
	-march=rv32i \
	-mabi=ilp32

CFLAGS := \
	$(ARCH_FLAGS) \
	-O1 \
	-ffreestanding \
	-fno-builtin \
	-fno-pic \
	-fno-pie \
	-fno-stack-protector \
	-mstrict-align \
	-mno-relax \
	-Wall \
	-Wextra

LDFLAGS := \
	-nostdlib \
	-nostartfiles \
	-Wl,--no-relax \
	-Wl,-T,$(LINKER_SCRIPT)


# ------------------------------------------------------------
# Verilator options
# ------------------------------------------------------------

VERILATOR_FLAGS := \
	--binary \
	--timing \
	--trace \
	--top-module tb_soc \
	--Mdir $(VERILATOR_DIR) \
	-Wall \
	-Wno-fatal


# ------------------------------------------------------------
# User-facing targets
# ------------------------------------------------------------

.PHONY: all firmware sim run waveform disasm lint clean help

all: sim

firmware: $(PROGRAM_HEX) $(PROGRAM_DIS)

sim: $(SIMULATOR)
	$(SIMULATOR)

run: sim

waveform: sim
	$(GTKWAVE) $(WAVEFORM)

disasm: $(PROGRAM_DIS)
	cat $(PROGRAM_DIS)

lint:
	$(VERILATOR) \
		--lint-only \
		--top-module soc_top \
		-Wall \
		$(RTL_SOURCES)

clean:
	rm -rf $(BUILD_DIR)

help:
	@echo "Available targets:"
	@echo "  make firmware  Compile C and generate program.hex"
	@echo "  make sim       Compile firmware, build RTL, and run simulation"
	@echo "  make run       Alias for make sim"
	@echo "  make waveform  Run simulation and open GTKWave"
	@echo "  make disasm    Display the RISC-V disassembly"
	@echo "  make lint      Run Verilator lint checks"
	@echo "  make clean     Remove generated files"


# ------------------------------------------------------------
# Build directory
# ------------------------------------------------------------

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)


# ------------------------------------------------------------
# Firmware compilation
# ------------------------------------------------------------

$(PROGRAM_ELF): $(FW_SOURCES) $(LINKER_SCRIPT) | $(BUILD_DIR)
	$(CC) \
		$(CFLAGS) \
		$(LDFLAGS) \
		$(FW_SOURCES) \
		-o $@


# ------------------------------------------------------------
# ELF disassembly
# ------------------------------------------------------------

$(PROGRAM_DIS): $(PROGRAM_ELF)
	$(OBJDUMP) \
		-d \
		-M no-aliases,numeric \
		$< \
		> $@


# ------------------------------------------------------------
# ELF to raw binary
# ------------------------------------------------------------

$(PROGRAM_BIN): $(PROGRAM_ELF)
	$(OBJCOPY) \
		-O binary \
		$< \
		$@


# ------------------------------------------------------------
# Raw binary to readmemh-compatible hex
# ------------------------------------------------------------

$(PROGRAM_HEX): $(PROGRAM_BIN) $(BIN2HEX)
	$(PYTHON) \
		$(BIN2HEX) \
		$< \
		$@


# ------------------------------------------------------------
# Verilator build
# ------------------------------------------------------------

$(SIMULATOR): $(PROGRAM_HEX) $(RTL_SOURCES) $(TESTBENCH)
	$(VERILATOR) \
		$(VERILATOR_FLAGS) \
		$(RTL_SOURCES) \
		$(TESTBENCH)