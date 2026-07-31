// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_soc__Syms.h"


VL_ATTR_COLD void Vtb_soc___024root__trace_init_sub__TOP__0(Vtb_soc___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->pushPrefix("tb_soc", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+91,0,"EXPECTED_RESULT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+92,0,"MAX_CYCLES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+87,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"rst",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"debug_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+89,0,"cycle_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+93,0,"IMEM_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+94,0,"DMEM_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+95,0,"IMEM_INIT_FILE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 135,0);
    tracep->declBit(c+87,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"debug_result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+2,0,"imem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+3,0,"imem_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+100,0,"imem_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+4,0,"dmem_data_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"dmem_data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"dmem_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+7,0,"dmem_wen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"dmem_ren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+101,0,"DEBUG_ADDR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+9,0,"debug_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+10,0,"ram_wen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"ram_ren",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("data_memory_u", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+94,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+87,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+4,0,"dmem_data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"dmem_data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"dmem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+10,0,"dmem_wen",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"dmem_ren",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+102,0,"ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+12,0,"word_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->popPrefix();
    tracep->pushPrefix("instruction_memory_u", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+93,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+100,0,"imem_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"imem_addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+3,0,"imem_data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+103,0,"ADDR_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+13,0,"word_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+90,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("processor_u", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+87,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"imem_data",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+2,0,"imem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+100,0,"imem_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+4,0,"dmem_data_in",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+5,0,"dmem_data_out",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"dmem_addr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+7,0,"dmem_wen",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"dmem_ren",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+2,0,"pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+14,0,"pc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+3,0,"instr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,0,"opcode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+16,0,"funct7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+17,0,"funct3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+18,0,"rs1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+19,0,"rs2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+20,0,"rd",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+21,0,"dR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"dI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"dS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"dB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"dL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"dJAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"dJALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"dU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"dAU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"imm_i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"imm_st",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+28,0,"imm_ld",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"imm_br",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+31,0,"imm_jal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+28,0,"imm_jalr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+32,0,"imm_u",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"imm_shift",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+7,0,"dmem_wen_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"dmem_ren_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+33,0,"rf_wen",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+34,0,"opb_is_imm",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+35,0,"rs1_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"rs2_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"wb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("reg_file", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+38+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 31,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+70,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+104,0,"OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+105,0,"OPIMM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+106,0,"LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+107,0,"STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+108,0,"BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+109,0,"JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+110,0,"JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+111,0,"LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+112,0,"AUIPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+71,0,"imm_alu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+6,0,"alu_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+72,0,"alu_op_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+73,0,"shift_immediate",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+113,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+114,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+115,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+116,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+117,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+118,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+119,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+120,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+121,0,"ALU_LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+122,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+123,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+4,0,"store_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"pc_plus_4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"jal_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+76,0,"jalr_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+77,0,"beq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"bne",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"blt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+80,0,"bge",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+81,0,"bltu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"bgeu",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+83,0,"br_taken",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+84,0,"load_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+85,0,"auipc_result",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("alu_u", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+124,0,"XLEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+35,0,"rs1_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"rs2_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+71,0,"imm_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+72,0,"operation_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+34,0,"op_b_sel_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+6,0,"result_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+113,0,"ALU_ADD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+114,0,"ALU_SUB",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+115,0,"ALU_AND",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+116,0,"ALU_OR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+117,0,"ALU_XOR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+118,0,"ALU_SLL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+119,0,"ALU_SRL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+120,0,"ALU_SRA",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+121,0,"ALU_LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+122,0,"ALU_SLT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+123,0,"ALU_SLTU",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+125,0,"SHAMT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+86,0,"operand_b",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("decoder_u", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+3,0,"instr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+15,0,"opcode_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+16,0,"funct7_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+17,0,"funct3_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+18,0,"rs1_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+19,0,"rs2_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+21,0,"R_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+22,0,"I_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+23,0,"B_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"L_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"S_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+24,0,"JAL_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+25,0,"JALR_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+26,0,"U_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+27,0,"AU_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+20,0,"rd_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+33,0,"rf_wen_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+28,0,"imm_i_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+28,0,"imm_ld_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+29,0,"imm_st_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"imm_br_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+31,0,"imm_jal_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+28,0,"imm_jalr_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+19,0,"imm_shift_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+32,0,"imm_u_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+34,0,"opb_is_imm_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+7,0,"dmem_wen_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+8,0,"dmem_ren_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+104,0,"OP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+105,0,"OPIMM",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+106,0,"LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+107,0,"STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+108,0,"BRANCH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+109,0,"JAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+110,0,"JALR",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+111,0,"LUI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+112,0,"AUIPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_soc___024root__trace_init_top(Vtb_soc___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_init_top\n"); );
    // Body
    Vtb_soc___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_soc___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_soc___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_soc___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_soc___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_soc___024root__trace_register(Vtb_soc___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Vtb_soc___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Vtb_soc___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Vtb_soc___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Vtb_soc___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_soc___024root__trace_const_0_sub_0(Vtb_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_soc___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_const_0\n"); );
    // Init
    Vtb_soc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_soc___024root*>(voidSelf);
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_soc___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_soc___024root__trace_const_0_sub_0(Vtb_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<5>/*159:0*/ __Vtemp_1;
    // Body
    bufp->fullIData(oldp+91,(0x37U),32);
    bufp->fullIData(oldp+92,(0x1f4U),32);
    bufp->fullIData(oldp+93,(0x400U),32);
    bufp->fullIData(oldp+94,(0x1000U),32);
    __Vtemp_1[0U] = 0x2e686578U;
    __Vtemp_1[1U] = 0x6772616dU;
    __Vtemp_1[2U] = 0x2f70726fU;
    __Vtemp_1[3U] = 0x75696c64U;
    __Vtemp_1[4U] = 0x62U;
    bufp->fullWData(oldp+95,(__Vtemp_1),136);
    bufp->fullBit(oldp+100,(1U));
    bufp->fullIData(oldp+101,(0x10000004U),32);
    bufp->fullIData(oldp+102,(0xcU),32);
    bufp->fullIData(oldp+103,(0xaU),32);
    bufp->fullCData(oldp+104,(0x33U),7);
    bufp->fullCData(oldp+105,(0x13U),7);
    bufp->fullCData(oldp+106,(3U),7);
    bufp->fullCData(oldp+107,(0x23U),7);
    bufp->fullCData(oldp+108,(0x63U),7);
    bufp->fullCData(oldp+109,(0x6fU),7);
    bufp->fullCData(oldp+110,(0x67U),7);
    bufp->fullCData(oldp+111,(0x37U),7);
    bufp->fullCData(oldp+112,(0x17U),7);
    bufp->fullCData(oldp+113,(0U),4);
    bufp->fullCData(oldp+114,(1U),4);
    bufp->fullCData(oldp+115,(2U),4);
    bufp->fullCData(oldp+116,(3U),4);
    bufp->fullCData(oldp+117,(4U),4);
    bufp->fullCData(oldp+118,(5U),4);
    bufp->fullCData(oldp+119,(6U),4);
    bufp->fullCData(oldp+120,(7U),4);
    bufp->fullCData(oldp+121,(8U),4);
    bufp->fullCData(oldp+122,(9U),4);
    bufp->fullCData(oldp+123,(0xaU),4);
    bufp->fullIData(oldp+124,(0x20U),32);
    bufp->fullIData(oldp+125,(5U),32);
}

VL_ATTR_COLD void Vtb_soc___024root__trace_full_0_sub_0(Vtb_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_soc___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_full_0\n"); );
    // Init
    Vtb_soc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_soc___024root*>(voidSelf);
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Vtb_soc___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_soc___024root__trace_full_0_sub_0(Vtb_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullIData(oldp+1,(vlSelf->tb_soc__DOT__debug_result),32);
    bufp->fullIData(oldp+2,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc),32);
    bufp->fullIData(oldp+3,(vlSelf->__VdfgTmp_h8b984cc5__0),32);
    bufp->fullIData(oldp+4,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__store_data),32);
    bufp->fullIData(oldp+5,(vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out),32);
    bufp->fullIData(oldp+6,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result),32);
    bufp->fullBit(oldp+7,((0x23U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    bufp->fullBit(oldp+8,((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    bufp->fullBit(oldp+9,((0x10000004U == vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result)));
    bufp->fullBit(oldp+10,(((0x10000004U != vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result) 
                            & (0x23U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)))));
    bufp->fullBit(oldp+11,(((0x10000004U != vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result) 
                            & (3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)))));
    bufp->fullSData(oldp+12,((0xfffU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result 
                                        >> 2U))),12);
    bufp->fullSData(oldp+13,((0x3ffU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc 
                                        >> 2U))),10);
    bufp->fullIData(oldp+14,(((0x6fU == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
                               ? ((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                                                >> 0x1fU))) 
                                    << 0x15U) | ((0x100000U 
                                                  & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                     >> 0xbU)) 
                                                 | ((0xff000U 
                                                     & vlSelf->__VdfgTmp_h8b984cc5__0) 
                                                    | ((0x800U 
                                                        & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                           >> 9U)) 
                                                       | (0x7feU 
                                                          & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                             >> 0x14U)))))) 
                                  + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
                               : ((0x67U == (0x7fU 
                                             & vlSelf->__VdfgTmp_h8b984cc5__0))
                                   ? (0xfffffffeU & 
                                      (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                       + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i))
                                   : (((0x63U == (0x7fU 
                                                  & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                       & ((IData)((
                                                   (0U 
                                                    == 
                                                    (0x7000U 
                                                     & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                                   & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                                      == vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                          | ((IData)(
                                                     ((0x1000U 
                                                       == 
                                                       (0x7000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                                      & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                                         != vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                             | ((IData)(
                                                        ((0x4000U 
                                                          == 
                                                          (0x7000U 
                                                           & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                                         & VL_LTS_III(32, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                                | ((IData)(
                                                           ((0x5000U 
                                                             == 
                                                             (0x7000U 
                                                              & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                                            & VL_GTES_III(32, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                                   | ((IData)(
                                                              ((0x6000U 
                                                                == 
                                                                (0x7000U 
                                                                 & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                                               & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                                                  < vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                                      | (IData)(
                                                                ((0x7000U 
                                                                  == 
                                                                  (0x7000U 
                                                                   & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                                                 & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                                                    >= vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value)))))))))
                                       ? ((((- (IData)(
                                                       (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                        >> 0x1fU))) 
                                            << 0xdU) 
                                           | ((0x1000U 
                                               & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                  >> 0x13U)) 
                                              | ((0x800U 
                                                  & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                     << 4U)) 
                                                 | ((0x7e0U 
                                                     & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                        >> 0x14U)) 
                                                    | (0x1eU 
                                                       & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                          >> 7U)))))) 
                                          + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
                                       : ((IData)(4U) 
                                          + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc))))),32);
    bufp->fullCData(oldp+15,((0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)),7);
    bufp->fullCData(oldp+16,((vlSelf->__VdfgTmp_h8b984cc5__0 
                              >> 0x19U)),7);
    bufp->fullCData(oldp+17,((7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                    >> 0xcU))),3);
    bufp->fullCData(oldp+18,((0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                       >> 0xfU))),5);
    bufp->fullCData(oldp+19,((0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                       >> 0x14U))),5);
    bufp->fullCData(oldp+20,((0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                       >> 7U))),5);
    bufp->fullBit(oldp+21,((0x33U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    bufp->fullBit(oldp+22,((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    bufp->fullBit(oldp+23,((0x63U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    bufp->fullBit(oldp+24,((0x6fU == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    bufp->fullBit(oldp+25,((0x67U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    bufp->fullBit(oldp+26,((0x37U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    bufp->fullBit(oldp+27,((0x17U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    bufp->fullIData(oldp+28,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i),32);
    bufp->fullIData(oldp+29,((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                                           >> 0x1fU))) 
                               << 0xcU) | ((0xfe0U 
                                            & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                               >> 0x14U)) 
                                           | (0x1fU 
                                              & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                 >> 7U))))),32);
    bufp->fullIData(oldp+30,((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                                           >> 0x1fU))) 
                               << 0xdU) | ((0x1000U 
                                            & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                               >> 0x13U)) 
                                           | ((0x800U 
                                               & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                  << 4U)) 
                                              | ((0x7e0U 
                                                  & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                     >> 0x14U)) 
                                                 | (0x1eU 
                                                    & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                       >> 7U))))))),32);
    bufp->fullIData(oldp+31,((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                                           >> 0x1fU))) 
                               << 0x15U) | ((0x100000U 
                                             & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                >> 0xbU)) 
                                            | ((0xff000U 
                                                & vlSelf->__VdfgTmp_h8b984cc5__0) 
                                               | ((0x800U 
                                                   & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                      >> 9U)) 
                                                  | (0x7feU 
                                                     & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                        >> 0x14U))))))),32);
    bufp->fullIData(oldp+32,((0xfffff000U & vlSelf->__VdfgTmp_h8b984cc5__0)),32);
    bufp->fullBit(oldp+33,(((0x33U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                            | ((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                               | ((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                  | ((0x6fU == (0x7fU 
                                                & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                     | (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__decoder_u__DOT____VdfgTmp_h22aeb8e3__0)))))));
    bufp->fullBit(oldp+34,(((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                            | ((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                               | ((0x23U == (0x7fU 
                                             & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                  | (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__decoder_u__DOT____VdfgTmp_h22aeb8e3__0))))));
    bufp->fullIData(oldp+35,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value),32);
    bufp->fullIData(oldp+36,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value),32);
    bufp->fullIData(oldp+37,(((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
                               ? ((0x4000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                   ? ((0x2000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                       ? vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out
                                       : ((0x1000U 
                                           & vlSelf->__VdfgTmp_h8b984cc5__0)
                                           ? (0xffffU 
                                              & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)
                                           : (0xffU 
                                              & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)))
                                   : ((0x2000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                       ? vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out
                                       : ((0x1000U 
                                           & vlSelf->__VdfgTmp_h8b984cc5__0)
                                           ? (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out 
                                                              >> 0xfU)))) 
                                               << 0x10U) 
                                              | (0xffffU 
                                                 & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out))
                                           : (((- (IData)(
                                                          (1U 
                                                           & (vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out 
                                                              >> 7U)))) 
                                               << 8U) 
                                              | (0xffU 
                                                 & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)))))
                               : (((0x6fU == (0x7fU 
                                              & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                   | (0x67U == (0x7fU 
                                                & vlSelf->__VdfgTmp_h8b984cc5__0)))
                                   ? ((IData)(4U) + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
                                   : ((0x17U == (0x7fU 
                                                 & vlSelf->__VdfgTmp_h8b984cc5__0))
                                       ? ((0xfffff000U 
                                           & vlSelf->__VdfgTmp_h8b984cc5__0) 
                                          + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
                                       : vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result)))),32);
    bufp->fullIData(oldp+38,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0]),32);
    bufp->fullIData(oldp+39,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[1]),32);
    bufp->fullIData(oldp+40,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[2]),32);
    bufp->fullIData(oldp+41,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[3]),32);
    bufp->fullIData(oldp+42,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[4]),32);
    bufp->fullIData(oldp+43,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[5]),32);
    bufp->fullIData(oldp+44,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[6]),32);
    bufp->fullIData(oldp+45,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[7]),32);
    bufp->fullIData(oldp+46,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[8]),32);
    bufp->fullIData(oldp+47,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[9]),32);
    bufp->fullIData(oldp+48,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[10]),32);
    bufp->fullIData(oldp+49,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[11]),32);
    bufp->fullIData(oldp+50,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[12]),32);
    bufp->fullIData(oldp+51,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[13]),32);
    bufp->fullIData(oldp+52,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[14]),32);
    bufp->fullIData(oldp+53,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[15]),32);
    bufp->fullIData(oldp+54,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[16]),32);
    bufp->fullIData(oldp+55,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[17]),32);
    bufp->fullIData(oldp+56,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[18]),32);
    bufp->fullIData(oldp+57,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[19]),32);
    bufp->fullIData(oldp+58,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[20]),32);
    bufp->fullIData(oldp+59,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[21]),32);
    bufp->fullIData(oldp+60,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[22]),32);
    bufp->fullIData(oldp+61,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[23]),32);
    bufp->fullIData(oldp+62,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[24]),32);
    bufp->fullIData(oldp+63,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[25]),32);
    bufp->fullIData(oldp+64,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[26]),32);
    bufp->fullIData(oldp+65,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[27]),32);
    bufp->fullIData(oldp+66,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[28]),32);
    bufp->fullIData(oldp+67,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[29]),32);
    bufp->fullIData(oldp+68,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[30]),32);
    bufp->fullIData(oldp+69,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[31]),32);
    bufp->fullIData(oldp+70,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__i),32);
    bufp->fullIData(oldp+71,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_alu),32);
    bufp->fullCData(oldp+72,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel),4);
    bufp->fullBit(oldp+73,(((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                            & ((1U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                             >> 0xcU))) 
                               | (5U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                               >> 0xcU)))))));
    bufp->fullIData(oldp+74,(((IData)(4U) + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)),32);
    bufp->fullIData(oldp+75,(((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                                            >> 0x1fU))) 
                                << 0x15U) | ((0x100000U 
                                              & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                 >> 0xbU)) 
                                             | ((0xff000U 
                                                 & vlSelf->__VdfgTmp_h8b984cc5__0) 
                                                | ((0x800U 
                                                    & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                       >> 9U)) 
                                                   | (0x7feU 
                                                      & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                         >> 0x14U)))))) 
                              + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)),32);
    bufp->fullIData(oldp+76,((0xfffffffeU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                             + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i))),32);
    bufp->fullBit(oldp+77,((0U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+78,((1U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+79,((4U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+80,((5U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+81,((6U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+82,((7U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                         >> 0xcU)))));
    bufp->fullBit(oldp+83,(((0x63U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                            & ((IData)(((0U == (0x7000U 
                                                & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                        & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                           == vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                               | ((IData)(((0x1000U 
                                            == (0x7000U 
                                                & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                           & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                              != vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                  | ((IData)(((0x4000U 
                                               == (0x7000U 
                                                   & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                              & VL_LTS_III(32, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                     | ((IData)(((0x5000U 
                                                  == 
                                                  (0x7000U 
                                                   & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                                 & VL_GTES_III(32, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                        | ((IData)(
                                                   ((0x6000U 
                                                     == 
                                                     (0x7000U 
                                                      & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                                    & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                                       < vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                           | (IData)(
                                                     ((0x7000U 
                                                       == 
                                                       (0x7000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                                      & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                                         >= vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value)))))))))));
    bufp->fullIData(oldp+84,(((0x4000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                               ? ((0x2000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                   ? vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out
                                   : ((0x1000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                       ? (0xffffU & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)
                                       : (0xffU & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)))
                               : ((0x2000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                   ? vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out
                                   : ((0x1000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                       ? (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out 
                                                          >> 0xfU)))) 
                                           << 0x10U) 
                                          | (0xffffU 
                                             & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out))
                                       : (((- (IData)(
                                                      (1U 
                                                       & (vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out 
                                                          >> 7U)))) 
                                           << 8U) | 
                                          (0xffU & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)))))),32);
    bufp->fullIData(oldp+85,(((0xfffff000U & vlSelf->__VdfgTmp_h8b984cc5__0) 
                              + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)),32);
    bufp->fullIData(oldp+86,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b),32);
    bufp->fullBit(oldp+87,(vlSelf->tb_soc__DOT__clk));
    bufp->fullBit(oldp+88,(vlSelf->tb_soc__DOT__rst));
    bufp->fullIData(oldp+89,(vlSelf->tb_soc__DOT__cycle_count),32);
    bufp->fullIData(oldp+90,(vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__i),32);
}
