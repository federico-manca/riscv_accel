// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_soc.h for the primary calling header

#include "Vtb_soc__pch.h"
#include "Vtb_soc___024root.h"

VL_ATTR_COLD void Vtb_soc___024root___eval_static(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vtb_soc___024root___eval_final(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_soc___024root___dump_triggers__stl(Vtb_soc___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_soc___024root___eval_phase__stl(Vtb_soc___024root* vlSelf);

VL_ATTR_COLD void Vtb_soc___024root___eval_settle(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_soc___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("sim/tb_soc.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_soc___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_soc___024root___dump_triggers__stl(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_soc___024root___stl_sequent__TOP__0(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___stl_sequent__TOP__0\n"); );
    // Init
    IData/*31:0*/ tb_soc__DOT__dut__DOT__processor_u__DOT____VdfgTmp_hc810d1e9__0;
    tb_soc__DOT__dut__DOT__processor_u__DOT____VdfgTmp_hc810d1e9__0 = 0;
    // Body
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

VL_ATTR_COLD void Vtb_soc___024root___eval_stl(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vtb_soc___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vtb_soc___024root___eval_triggers__stl(Vtb_soc___024root* vlSelf);

VL_ATTR_COLD bool Vtb_soc___024root___eval_phase__stl(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_soc___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_soc___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_soc___024root___dump_triggers__act(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_soc.clk)\n");
    }
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_soc___024root___dump_triggers__nba(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_soc.clk)\n");
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_soc___024root___ctor_var_reset(Vtb_soc___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->tb_soc__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_soc__DOT__rst = VL_RAND_RESET_I(1);
    vlSelf->tb_soc__DOT__debug_result = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__cycle_count = 0;
    vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc_next = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__i = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_alu = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel = VL_RAND_RESET_I(4);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__store_data = VL_RAND_RESET_I(32);
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__decoder_u__DOT____VdfgTmp_h22aeb8e3__0 = 0;
    vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 1024; ++__Vi0) {
        vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__i = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4096; ++__Vi0) {
        vlSelf->tb_soc__DOT__dut__DOT__data_memory_u__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__VdfgTmp_h8b984cc5__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_soc__DOT__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
