// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_soc.h for the primary calling header

#ifndef VERILATED_VTB_SOC___024ROOT_H_
#define VERILATED_VTB_SOC___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_soc__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_soc___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_soc__DOT__clk;
    CData/*0:0*/ tb_soc__DOT__rst;
    CData/*3:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel;
    CData/*0:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__decoder_u__DOT____VdfgTmp_h22aeb8e3__0;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_soc__DOT__clk__0;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_soc__DOT__debug_result;
    IData/*31:0*/ tb_soc__DOT__cycle_count;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__dmem_data_out;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__pc;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__pc_next;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__i;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__imm_alu;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__store_data;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b;
    IData/*31:0*/ tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__i;
    IData/*31:0*/ __VdfgTmp_h8b984cc5__0;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<IData/*31:0*/, 32> tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file;
    VlUnpacked<IData/*31:0*/, 1024> tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__mem;
    VlUnpacked<IData/*31:0*/, 4096> tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_h46ccec15__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<2> __VactTriggered;
    VlTriggerVec<2> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_soc__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_soc___024root(Vtb_soc__Syms* symsp, const char* v__name);
    ~Vtb_soc___024root();
    VL_UNCOPYABLE(Vtb_soc___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
