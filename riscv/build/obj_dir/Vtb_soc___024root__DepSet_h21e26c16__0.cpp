// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc.h for the primary calling header

#include "Vtb_soc__pch.h"
#include "Vtb_soc__Syms.h"
#include "Vtb_soc___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_soc___024root___dump_triggers__act(Vtb_soc___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_soc___024root___eval_triggers__act(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->tb_soc__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_soc__DOT__clk__0))));
    vlSelf->__VactTriggered.set(1U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__Vtrigprevexpr___TOP__tb_soc__DOT__clk__0 
        = vlSelf->tb_soc__DOT__clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_soc___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_soc___024root___nba_sequent__TOP__0(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT____VdfgTmp_hc810d1e9__0;
    tb_soc__DOT__dut__DOT__processor_u__DOT____VdfgTmp_hc810d1e9__0 = 0;
    IData/*31:0*/ __Vdly__tb_soc__DOT__cycle_count;
    __Vdly__tb_soc__DOT__cycle_count = 0;
    CData/*0:0*/ __Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v0;
    __Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32;
    __Vdlyvdim0__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32 = 0;
    IData/*31:0*/ __Vdlyvval__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32;
    __Vdlyvval__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32 = 0;
    CData/*0:0*/ __Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32;
    __Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32 = 0;
    SData/*11:0*/ __Vdlyvdim0__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0;
    __Vdlyvdim0__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0;
    __Vdlyvval__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0 = 0;
    CData/*0:0*/ __Vdlyvset__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0;
    __Vdlyvset__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0 = 0;
    // Body
    __Vdly__tb_soc__DOT__cycle_count = vlSelf->tb_soc__DOT__cycle_count;
    __Vdlyvset__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0 = 0U;
    __Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v0 = 0U;
    __Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32 = 0U;
    if (vlSelf->tb_soc__DOT__rst) {
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__i = 0x20U;
    }
    if ((1U & (~ (IData)(vlSelf->tb_soc__DOT__rst)))) {
        __Vdly__tb_soc__DOT__cycle_count = ((IData)(1U) 
                                            + vlSelf->tb_soc__DOT__cycle_count);
        if (VL_UNLIKELY((0x37U == vlSelf->tb_soc__DOT__debug_result))) {
            VL_WRITEF("PASS: debug_result = 0x%08x after %0# cycles\n",
                      32,vlSelf->tb_soc__DOT__debug_result,
                      32,vlSelf->tb_soc__DOT__cycle_count);
            VL_FINISH_MT("sim/tb_soc.sv", 47, "");
        }
        if (VL_UNLIKELY((0x1f4U <= vlSelf->tb_soc__DOT__cycle_count))) {
            VL_WRITEF("[%0t] %%Error: tb_soc.sv:51: Assertion failed in %Ntb_soc: TIMEOUT: debug_result = 0x%08x, expected 0x00000037\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name(),32,vlSelf->tb_soc__DOT__debug_result);
            VL_STOP_MT("sim/tb_soc.sv", 51, "");
            VL_WRITEF("[%0t] %%Fatal: tb_soc.sv:56: Assertion failed in %Ntb_soc\n",
                      64,VL_TIME_UNITED_Q(1000),-9,
                      vlSymsp->name());
            VL_STOP_MT("sim/tb_soc.sv", 56, "");
        }
    }
    if (vlSelf->tb_soc__DOT__rst) {
        __Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v0 = 1U;
        vlSelf->tb_soc__DOT__debug_result = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc = 0U;
    } else {
        if ((((0x33U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
              | ((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                 | ((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                    | ((0x6fU == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                       | (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__decoder_u__DOT____VdfgTmp_h22aeb8e3__0))))) 
             & (0U != (0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                >> 7U))))) {
            __Vdlyvval__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32 
                = ((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
                    ? ((0x4000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                        ? ((0x2000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                            ? vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out
                            : ((0x1000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                ? (0xffffU & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)
                                : (0xffU & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)))
                        : ((0x2000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                            ? vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out
                            : ((0x1000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                ? (((- (IData)((1U 
                                                & (vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out))
                                : (((- (IData)((1U 
                                                & (vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out 
                                                   >> 7U)))) 
                                    << 8U) | (0xffU 
                                              & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)))))
                    : (((0x6fU == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                        | (0x67U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)))
                        ? ((IData)(4U) + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
                        : ((0x17U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
                            ? ((0xfffff000U & vlSelf->__VdfgTmp_h8b984cc5__0) 
                               + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
                            : vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result)));
            __Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32 = 1U;
            __Vdlyvdim0__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32 
                = (0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                            >> 7U));
        }
        if (((0x23U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
             & (0x10000004U == vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result))) {
            vlSelf->tb_soc__DOT__debug_result = vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__store_data;
        }
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc 
            = vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc_next;
    }
    if (((~ (IData)(vlSelf->tb_soc__DOT__rst)) & ((0x10000004U 
                                                   != vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result) 
                                                  & (0x23U 
                                                     == 
                                                     (0x7fU 
                                                      & vlSelf->__VdfgTmp_h8b984cc5__0))))) {
        __Vdlyvval__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0 
            = vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__store_data;
        __Vdlyvset__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0 = 1U;
        __Vdlyvdim0__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0 
            = (0xfffU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result 
                         >> 2U));
    }
    vlSelf->tb_soc__DOT__cycle_count = __Vdly__tb_soc__DOT__cycle_count;
    if (__Vdlyvset__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0) {
        vlSelf->tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem[__Vdlyvdim0__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0] 
            = __Vdlyvval__tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem__v0;
    }
    if (__Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v0) {
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[1U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[2U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[3U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[4U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[5U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[6U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[7U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[8U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[9U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0xaU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0xbU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0xcU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0xdU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0xeU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0xfU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x10U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x11U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x12U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x13U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x14U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x15U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x16U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x17U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x18U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x19U] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x1aU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x1bU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x1cU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x1dU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x1eU] = 0U;
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0x1fU] = 0U;
    }
    if (__Vdlyvset__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32) {
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[__Vdlyvdim0__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32] 
            = __Vdlyvval__tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file__v32;
    }
    vlSelf->__VdfgTmp_h8b984cc5__0 = vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__mem
        [(0x3ffU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc 
                    >> 2U))];
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel 
        = ((0x40U & vlSelf->__VdfgTmp_h8b984cc5__0)
            ? 0U : ((0x20U & vlSelf->__VdfgTmp_h8b984cc5__0)
                     ? ((0x10U & vlSelf->__VdfgTmp_h8b984cc5__0)
                         ? ((8U & vlSelf->__VdfgTmp_h8b984cc5__0)
                             ? 0U : ((4U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                      ? ((2U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                          ? ((1U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                              ? 8U : 0U)
                                          : 0U) : (
                                                   (2U 
                                                    & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                    ? 
                                                   ((1U 
                                                     & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                     ? 
                                                    ((0x4000U 
                                                      & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                      ? 
                                                     ((0x2000U 
                                                       & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                       ? 
                                                      ((0x1000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                        ? 2U
                                                        : 3U)
                                                       : 
                                                      ((0x1000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                        ? 
                                                       ((0x40000000U 
                                                         & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                         ? 7U
                                                         : 6U)
                                                        : 4U))
                                                      : 
                                                     ((0x2000U 
                                                       & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                       ? 
                                                      ((0x1000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                        ? 0xaU
                                                        : 9U)
                                                       : 
                                                      ((0x1000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                        ? 5U
                                                        : 
                                                       ((0x40000000U 
                                                         & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                         ? 1U
                                                         : 0U))))
                                                     : 0U)
                                                    : 0U)))
                         : 0U) : ((0x10U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                   ? ((8U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                       ? 0U : ((4U 
                                                & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                ? 0U
                                                : (
                                                   (2U 
                                                    & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                    ? 
                                                   ((1U 
                                                     & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                     ? 
                                                    ((0x4000U 
                                                      & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                      ? 
                                                     ((0x2000U 
                                                       & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                       ? 
                                                      ((0x1000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                        ? 2U
                                                        : 3U)
                                                       : 
                                                      ((0x1000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                        ? 
                                                       ((0x40000000U 
                                                         & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                         ? 7U
                                                         : 6U)
                                                        : 4U))
                                                      : 
                                                     ((0x2000U 
                                                       & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                       ? 
                                                      ((0x1000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                        ? 0xaU
                                                        : 9U)
                                                       : 
                                                      ((0x1000U 
                                                        & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                        ? 5U
                                                        : 0U)))
                                                     : 0U)
                                                    : 0U)))
                                   : 0U)));
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__decoder_u__DOT____VdfgTmp_h22aeb8e3__0 
        = ((0x67U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
           | ((0x17U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
              | (0x37U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
        = ((0U == (0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                            >> 0xfU))) ? 0U : vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file
           [(0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                      >> 0xfU))]);
    tb_soc__DOT__dut__DOT__processor_u__DOT____VdfgTmp_hc810d1e9__0 
        = vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file
        [(0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 >> 0x14U))];
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i 
        = (((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                        >> 0x1fU))) << 0xcU) | (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                >> 0x14U));
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value 
        = ((0U == (0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                            >> 0x14U))) ? 0U : tb_soc__DOT__dut__DOT__processor_u__DOT____VdfgTmp_hc810d1e9__0);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_alu 
        = ((0x23U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
            ? (((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                            >> 0x1fU))) << 0xcU) | 
               ((0xfe0U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                           >> 0x14U)) | (0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                  >> 7U))))
            : ((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
                ? vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i
                : ((0x67U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
                    ? vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i
                    : (((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                        & ((1U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                         >> 0xcU))) 
                           | (5U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                           >> 0xcU)))))
                        ? (0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                    >> 0x14U)) : ((0x13U 
                                                   == 
                                                   (0x7fU 
                                                    & vlSelf->__VdfgTmp_h8b984cc5__0))
                                                   ? vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i
                                                   : 
                                                  ((0x37U 
                                                    == 
                                                    (0x7fU 
                                                     & vlSelf->__VdfgTmp_h8b984cc5__0))
                                                    ? 
                                                   (0xfffff000U 
                                                    & vlSelf->__VdfgTmp_h8b984cc5__0)
                                                    : 0U))))));
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__store_data 
        = ((0U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                         >> 0xcU))) ? ((0U == (0x1fU 
                                               & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                  >> 0x14U)))
                                        ? 0U : (0xffU 
                                                & tb_soc__DOT__dut__DOT__processor_u__DOT____VdfgTmp_hc810d1e9__0))
            : ((1U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                             >> 0xcU))) ? ((0U == (0x1fU 
                                                   & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                      >> 0x14U)))
                                            ? 0U : 
                                           (0xffffU 
                                            & tb_soc__DOT__dut__DOT__processor_u__DOT____VdfgTmp_hc810d1e9__0))
                : vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value));
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc_next 
        = ((0x6fU == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
            ? ((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                             >> 0x1fU))) << 0x15U) 
                | ((0x100000U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                 >> 0xbU)) | ((0xff000U 
                                               & vlSelf->__VdfgTmp_h8b984cc5__0) 
                                              | ((0x800U 
                                                  & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                     >> 9U)) 
                                                 | (0x7feU 
                                                    & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                       >> 0x14U)))))) 
               + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
            : ((0x67U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
                ? (0xfffffffeU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                  + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i))
                : (((0x63U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                    & ((IData)(((0U == (0x7000U & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                   == vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                       | ((IData)(((0x1000U == (0x7000U 
                                                & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                   & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                      != vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                          | ((IData)(((0x4000U == (0x7000U 
                                                   & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                      & VL_LTS_III(32, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                             | ((IData)(((0x5000U == 
                                          (0x7000U 
                                           & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                         & VL_GTES_III(32, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                | ((IData)(((0x6000U 
                                             == (0x7000U 
                                                 & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                            & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                               < vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value))) 
                                   | (IData)(((0x7000U 
                                               == (0x7000U 
                                                   & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                              & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                                 >= vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value)))))))))
                    ? ((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                                     >> 0x1fU))) << 0xdU) 
                        | ((0x1000U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                       >> 0x13U)) | 
                           ((0x800U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                       << 4U)) | ((0x7e0U 
                                                   & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                      >> 0x14U)) 
                                                  | (0x1eU 
                                                     & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                        >> 7U)))))) 
                       + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
                    : ((IData)(4U) + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc))));
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b 
        = (((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
            | ((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
               | ((0x23U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                  | (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__decoder_u__DOT____VdfgTmp_h22aeb8e3__0))))
            ? vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_alu
            : vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result 
        = ((8U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
            ? ((4U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                ? 0U : ((2U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                         ? ((1U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                             ? 0U : (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                     < vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b))
                         : ((1U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                             ? VL_LTS_III(32, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b)
                             : vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_alu)))
            : ((4U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                ? ((2U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                    ? ((1U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                        ? VL_SHIFTRS_III(32,32,5, vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value, 
                                         (0x1fU & vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b))
                        : (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                           >> (0x1fU & vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b)))
                    : ((1U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                        ? (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                           << (0x1fU & vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b))
                        : (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                           ^ vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b)))
                : ((2U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                    ? ((1U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                        ? (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                           | vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b)
                        : (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                           & vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b))
                    : ((1U & (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel))
                        ? (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                           - vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b)
                        : (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                           + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b)))));
    vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out = 
        (((0x10000004U != vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result) 
          & (3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)))
          ? vlSelf->tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem
         [(0xfffU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result 
                     >> 2U))] : 0U);
}
