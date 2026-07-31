// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc.h for the primary calling header

#include "Vtb_soc__pch.h"
#include "Vtb_soc__Syms.h"
#include "Vtb_soc___024root.h"

VL_ATTR_COLD void Vtb_soc___024root___eval_initial__TOP(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<4>/*127:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x2f736f63U;
    __Vtemp_1[2U] = 0x75696c64U;
    __Vtemp_1[3U] = 0x62U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(4, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__i = 0U;
    while ((0x400U > vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__i)) {
        vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__mem[(0x3ffU 
                                                                       & vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__i)] = 0x13U;
        vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__i 
            = ((IData)(1U) + vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__i);
    }
    VL_READMEM_N(true, 32, 1024, 0, std::string{"build/program.hex"}
                 ,  &(vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__mem)
                 , 0, ~0ULL);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_soc___024root___dump_triggers__stl(Vtb_soc___024root* vlSelf);
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_soc___024root___eval_triggers__stl(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___eval_triggers__stl\n"); );
    // Body
    vlSelf->__VstlTriggered.set(0U, (IData)(vlSelf->__VstlFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_soc___024root___dump_triggers__stl(vlSelf);
    }
#endif
}
