// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtb_soc__Syms.h"


void Vtb_soc___024root__trace_chg_0_sub_0(Vtb_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_soc___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_chg_0\n"); );
    // Init
    Vtb_soc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_soc___024root*>(voidSelf);
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vtb_soc___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_soc___024root__trace_chg_0_sub_0(Vtb_soc___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgIData(oldp+0,(vlSelf->tb_soc__DOT__debug_result),32);
        bufp->chgIData(oldp+1,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc),32);
        bufp->chgIData(oldp+2,(vlSelf->__VdfgTmp_h8b984cc5__0),32);
        bufp->chgIData(oldp+3,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__store_data),32);
        bufp->chgIData(oldp+4,(vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out),32);
        bufp->chgIData(oldp+5,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result),32);
        bufp->chgBit(oldp+6,((0x23U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
        bufp->chgBit(oldp+7,((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
        bufp->chgBit(oldp+8,((0x10000004U == vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result)));
        bufp->chgBit(oldp+9,(((0x10000004U != vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result) 
                              & (0x23U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)))));
        bufp->chgBit(oldp+10,(((0x10000004U != vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result) 
                               & (3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)))));
        bufp->chgSData(oldp+11,((0xfffU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result 
                                           >> 2U))),12);
        bufp->chgSData(oldp+12,((0x3ffU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc 
                                           >> 2U))),10);
        bufp->chgIData(oldp+13,(((0x6fU == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
                                  ? ((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                                                   >> 0x1fU))) 
                                       << 0x15U) | 
                                      ((0x100000U & 
                                        (vlSelf->__VdfgTmp_h8b984cc5__0 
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
                                      ? (0xfffffffeU 
                                         & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                            + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i))
                                      : (((0x63U == 
                                           (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                          & ((IData)(
                                                     ((0U 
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
        bufp->chgCData(oldp+14,((0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)),7);
        bufp->chgCData(oldp+15,((vlSelf->__VdfgTmp_h8b984cc5__0 
                                 >> 0x19U)),7);
        bufp->chgCData(oldp+16,((7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                       >> 0xcU))),3);
        bufp->chgCData(oldp+17,((0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                          >> 0xfU))),5);
        bufp->chgCData(oldp+18,((0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                          >> 0x14U))),5);
        bufp->chgCData(oldp+19,((0x1fU & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                          >> 7U))),5);
        bufp->chgBit(oldp+20,((0x33U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
        bufp->chgBit(oldp+21,((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
        bufp->chgBit(oldp+22,((0x63U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
        bufp->chgBit(oldp+23,((0x6fU == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
        bufp->chgBit(oldp+24,((0x67U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
        bufp->chgBit(oldp+25,((0x37U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
        bufp->chgBit(oldp+26,((0x17U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))));
        bufp->chgIData(oldp+27,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i),32);
        bufp->chgIData(oldp+28,((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
                                              >> 0x1fU))) 
                                  << 0xcU) | ((0xfe0U 
                                               & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                  >> 0x14U)) 
                                              | (0x1fU 
                                                 & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                    >> 7U))))),32);
        bufp->chgIData(oldp+29,((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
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
        bufp->chgIData(oldp+30,((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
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
        bufp->chgIData(oldp+31,((0xfffff000U & vlSelf->__VdfgTmp_h8b984cc5__0)),32);
        bufp->chgBit(oldp+32,(((0x33U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                               | ((0x13U == (0x7fU 
                                             & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                  | ((3U == (0x7fU 
                                             & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                     | ((0x6fU == (0x7fU 
                                                   & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                        | (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__decoder_u__DOT____VdfgTmp_h22aeb8e3__0)))))));
        bufp->chgBit(oldp+33,(((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                               | ((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                  | ((0x23U == (0x7fU 
                                                & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                                     | (IData)(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__decoder_u__DOT____VdfgTmp_h22aeb8e3__0))))));
        bufp->chgIData(oldp+34,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value),32);
        bufp->chgIData(oldp+35,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value),32);
        bufp->chgIData(oldp+36,(((3U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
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
                                      ? ((IData)(4U) 
                                         + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
                                      : ((0x17U == 
                                          (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0))
                                          ? ((0xfffff000U 
                                              & vlSelf->__VdfgTmp_h8b984cc5__0) 
                                             + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)
                                          : vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_result)))),32);
        bufp->chgIData(oldp+37,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[0]),32);
        bufp->chgIData(oldp+38,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[1]),32);
        bufp->chgIData(oldp+39,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[2]),32);
        bufp->chgIData(oldp+40,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[3]),32);
        bufp->chgIData(oldp+41,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[4]),32);
        bufp->chgIData(oldp+42,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[5]),32);
        bufp->chgIData(oldp+43,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[6]),32);
        bufp->chgIData(oldp+44,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[7]),32);
        bufp->chgIData(oldp+45,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[8]),32);
        bufp->chgIData(oldp+46,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[9]),32);
        bufp->chgIData(oldp+47,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[10]),32);
        bufp->chgIData(oldp+48,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[11]),32);
        bufp->chgIData(oldp+49,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[12]),32);
        bufp->chgIData(oldp+50,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[13]),32);
        bufp->chgIData(oldp+51,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[14]),32);
        bufp->chgIData(oldp+52,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[15]),32);
        bufp->chgIData(oldp+53,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[16]),32);
        bufp->chgIData(oldp+54,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[17]),32);
        bufp->chgIData(oldp+55,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[18]),32);
        bufp->chgIData(oldp+56,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[19]),32);
        bufp->chgIData(oldp+57,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[20]),32);
        bufp->chgIData(oldp+58,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[21]),32);
        bufp->chgIData(oldp+59,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[22]),32);
        bufp->chgIData(oldp+60,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[23]),32);
        bufp->chgIData(oldp+61,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[24]),32);
        bufp->chgIData(oldp+62,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[25]),32);
        bufp->chgIData(oldp+63,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[26]),32);
        bufp->chgIData(oldp+64,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[27]),32);
        bufp->chgIData(oldp+65,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[28]),32);
        bufp->chgIData(oldp+66,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[29]),32);
        bufp->chgIData(oldp+67,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[30]),32);
        bufp->chgIData(oldp+68,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__reg_file[31]),32);
        bufp->chgIData(oldp+69,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__i),32);
        bufp->chgIData(oldp+70,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_alu),32);
        bufp->chgCData(oldp+71,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_op_sel),4);
        bufp->chgBit(oldp+72,(((0x13U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
                               & ((1U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                >> 0xcU))) 
                                  | (5U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                                  >> 0xcU)))))));
        bufp->chgIData(oldp+73,(((IData)(4U) + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)),32);
        bufp->chgIData(oldp+74,(((((- (IData)((vlSelf->__VdfgTmp_h8b984cc5__0 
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
        bufp->chgIData(oldp+75,((0xfffffffeU & (vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs1_value 
                                                + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__imm_i))),32);
        bufp->chgBit(oldp+76,((0U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+77,((1U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+78,((4U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+79,((5U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+80,((6U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+81,((7U == (7U & (vlSelf->__VdfgTmp_h8b984cc5__0 
                                            >> 0xcU)))));
        bufp->chgBit(oldp+82,(((0x63U == (0x7fU & vlSelf->__VdfgTmp_h8b984cc5__0)) 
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
                                                            >= vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__rs2_value)))))))))));
        bufp->chgIData(oldp+83,(((0x4000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                  ? ((0x2000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                      ? vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out
                                      : ((0x1000U & vlSelf->__VdfgTmp_h8b984cc5__0)
                                          ? (0xffffU 
                                             & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)
                                          : (0xffU 
                                             & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)))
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
                                              << 8U) 
                                             | (0xffU 
                                                & vlSelf->tb_soc__DOT__dut__DOT__dmem_data_out)))))),32);
        bufp->chgIData(oldp+84,(((0xfffff000U & vlSelf->__VdfgTmp_h8b984cc5__0) 
                                 + vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__pc)),32);
        bufp->chgIData(oldp+85,(vlSelf->tb_soc__DOT__dut__DOT__processor_u__DOT__alu_u__DOT__operand_b),32);
    }
    bufp->chgBit(oldp+86,(vlSelf->tb_soc__DOT__clk));
    bufp->chgBit(oldp+87,(vlSelf->tb_soc__DOT__rst));
    bufp->chgIData(oldp+88,(vlSelf->tb_soc__DOT__cycle_count),32);
    bufp->chgIData(oldp+89,(vlSelf->tb_soc__DOT__dut__DOT__instruction_memory_u__DOT__i),32);
}

void Vtb_soc___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_soc___024root__trace_cleanup\n"); );
    // Init
    Vtb_soc___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_soc___024root*>(voidSelf);
    Vtb_soc__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
