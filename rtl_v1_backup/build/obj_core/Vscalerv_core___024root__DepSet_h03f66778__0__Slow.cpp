// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_ATTR_COLD void Vscalerv_core___024root___eval_static(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vscalerv_core___024root___eval_initial(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
}

VL_ATTR_COLD void Vscalerv_core___024root___eval_final(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vscalerv_core___024root___dump_triggers__stl(Vscalerv_core___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vscalerv_core___024root___eval_phase__stl(Vscalerv_core___024root* vlSelf);

VL_ATTR_COLD void Vscalerv_core___024root___eval_settle(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vscalerv_core___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("src/scalerv_core.sv", 15, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vscalerv_core___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vscalerv_core___024root___dump_triggers__stl(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vscalerv_core___024root___stl_sequent__TOP__0(Vscalerv_core___024root* vlSelf);
VL_ATTR_COLD void Vscalerv_core___024root___stl_sequent__TOP__1(Vscalerv_core___024root* vlSelf);

VL_ATTR_COLD void Vscalerv_core___024root___eval_stl(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vscalerv_core___024root___stl_sequent__TOP__0(vlSelf);
        Vscalerv_core___024root___stl_sequent__TOP__1(vlSelf);
    }
}

extern const VlWide<8>/*255:0*/ Vscalerv_core__ConstPool__CONST_h9e67c271_0;
extern const VlWide<9>/*287:0*/ Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0;

VL_ATTR_COLD void Vscalerv_core___024root___stl_sequent__TOP__0(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ scalerv_core__DOT__alu_op;
    scalerv_core__DOT__alu_op = 0;
    CData/*0:0*/ scalerv_core__DOT__alu_use_imm;
    scalerv_core__DOT__alu_use_imm = 0;
    IData/*31:0*/ scalerv_core__DOT____Vcellinp__u_alu__b;
    scalerv_core__DOT____Vcellinp__u_alu__b = 0;
    VlWide<8>/*255:0*/ scalerv_core__DOT__v_rd3;
    VL_ZERO_W(256, scalerv_core__DOT__v_rd3);
    CData/*0:0*/ scalerv_core__DOT__s_fill;
    scalerv_core__DOT__s_fill = 0;
    VlWide<8>/*255:0*/ scalerv_core__DOT__q_packed;
    VL_ZERO_W(256, scalerv_core__DOT__q_packed);
    CData/*7:0*/ scalerv_core__DOT__q_scale;
    scalerv_core__DOT__q_scale = 0;
    CData/*5:0*/ scalerv_core__DOT__rec_b;
    scalerv_core__DOT__rec_b = 0;
    QData/*63:0*/ scalerv_core__DOT__u_alu__DOT__ps;
    scalerv_core__DOT__u_alu__DOT__ps = 0;
    QData/*63:0*/ scalerv_core__DOT__u_alu__DOT__pu;
    scalerv_core__DOT__u_alu__DOT__pu = 0;
    QData/*43:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_0;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_0 = 0;
    QData/*43:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_1;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_1 = 0;
    QData/*47:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__negsum_c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__negsum_c = 0;
    QData/*47:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 = 0;
    CData/*2:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bit8;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bit8 = 0;
    QData/*46:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__norm;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__norm = 0;
    IData/*23:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m24;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m24 = 0;
    IData/*24:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m25;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m25 = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__st;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__st = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__rup;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__rup = 0;
    SData/*11:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__eb;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__eb = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_s_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_s_3a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_s_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_s_3a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__swap_f_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__swap_f_3a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__lost_f_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__lost_f_3a = 0;
    CData/*7:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_e_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_e_3a = 0;
    CData/*7:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_e_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_e_3a = 0;
    CData/*7:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__d_f_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__d_f_3a = 0;
    IData/*26:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ysh_f_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ysh_f_3a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_nan_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_nan_3a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_nan_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_nan_3a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_inf_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_inf_3a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_inf_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_inf_3a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_zero_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_zero_3a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_zero_3a;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_zero_3a = 0;
    CData/*4:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__hi_bit_3b;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__hi_bit_3b = 0;
    IData/*31:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b = 0;
    CData/*3:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b = 0;
    CData/*1:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qgrp_3b;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qgrp_3b = 0;
    CData/*2:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qbit_3b;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qbit_3b = 0;
    CData/*7:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b = 0;
    IData/*31:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sum32_3c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sum32_3c = 0;
    IData/*27:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_norm_3c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_norm_3c = 0;
    SData/*10:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_res_3c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_res_3c = 0;
    IData/*23:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm24_3c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm24_3c = 0;
    IData/*24:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm25_3c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm25_3c = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fg_3c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fg_3c = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fr_3c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fr_3c = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fst_3c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fst_3c = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__frup_3c;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__frup_3c = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__0__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__0__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__1__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__1__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__2__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__2__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__3__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__3__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__4__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__4__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__5__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__5__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__6__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__6__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__7__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__7__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__8__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__8__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__9__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__9__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__10__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__10__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__11__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__11__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__12__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__12__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__13__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__13__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__14__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__14__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__15__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__15__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__16__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__16__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__17__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__17__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__18__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__18__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__19__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__19__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__20__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__20__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__21__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__21__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__22__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__22__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__23__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__23__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__24__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__24__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__25__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__25__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__26__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__26__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__27__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__27__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__28__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__28__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__29__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__29__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__30__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__30__KET____DOT__mag_w = 0;
    QData/*39:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__31__KET____DOT__mag_w;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__31__KET____DOT__mag_w = 0;
    IData/*31:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk = 0;
    IData/*31:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X = 0;
    IData/*31:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__Xb;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__Xb = 0;
    IData/*30:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax = 0;
    IData/*30:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0;
    CData/*7:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code = 0;
    CData/*0:0*/ scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT__s_obs = 0U;
    vlSelfRef.imem_addr = vlSelfRef.scalerv_core__DOT__pc;
    vlSelfRef.dmem_req = vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__active;
    vlSelfRef.dmem_we = vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__we_q;
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_0 
        = (0x3ffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                             [0U] 
                                                             >> 0x28U))))) 
                                 << 0x29U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                [0U]) + (((QData)((IData)(
                                                          (1U 
                                                           & (IData)(
                                                                     (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                                      [1U] 
                                                                      >> 0x28U))))) 
                                          << 0x29U) 
                                         | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                         [1U])));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_1 
        = (0x3ffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                             [2U] 
                                                             >> 0x28U))))) 
                                 << 0x29U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                [2U]) + (((QData)((IData)(
                                                          (1U 
                                                           & (IData)(
                                                                     (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                                      [3U] 
                                                                      >> 0x28U))))) 
                                          << 0x29U) 
                                         | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                         [3U])));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_2 
        = (0x3ffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                             [4U] 
                                                             >> 0x28U))))) 
                                 << 0x29U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                [4U]) + (((QData)((IData)(
                                                          (1U 
                                                           & (IData)(
                                                                     (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                                      [5U] 
                                                                      >> 0x28U))))) 
                                          << 0x29U) 
                                         | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                         [5U])));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_3 
        = (0x3ffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                             [6U] 
                                                             >> 0x28U))))) 
                                 << 0x29U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                [6U]) + (((QData)((IData)(
                                                          (1U 
                                                           & (IData)(
                                                                     (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                                      [7U] 
                                                                      >> 0x28U))))) 
                                          << 0x29U) 
                                         | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                         [7U])));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_4 
        = (0x3ffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                             [8U] 
                                                             >> 0x28U))))) 
                                 << 0x29U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                [8U]) + (((QData)((IData)(
                                                          (1U 
                                                           & (IData)(
                                                                     (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                                      [9U] 
                                                                      >> 0x28U))))) 
                                          << 0x29U) 
                                         | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                         [9U])));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_5 
        = (0x3ffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                             [0xaU] 
                                                             >> 0x28U))))) 
                                 << 0x29U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                [0xaU]) + (((QData)((IData)(
                                                            (1U 
                                                             & (IData)(
                                                                       (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                                        [0xbU] 
                                                                        >> 0x28U))))) 
                                            << 0x29U) 
                                           | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                           [0xbU])));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_6 
        = (0x3ffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                             [0xcU] 
                                                             >> 0x28U))))) 
                                 << 0x29U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                [0xcU]) + (((QData)((IData)(
                                                            (1U 
                                                             & (IData)(
                                                                       (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                                        [0xdU] 
                                                                        >> 0x28U))))) 
                                            << 0x29U) 
                                           | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                           [0xdU])));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_7 
        = (0x3ffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                             [0xeU] 
                                                             >> 0x28U))))) 
                                 << 0x29U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                [0xeU]) + (((QData)((IData)(
                                                            (1U 
                                                             & (IData)(
                                                                       (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                                                        [0xfU] 
                                                                        >> 0x28U))))) 
                                            << 0x29U) 
                                           | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1
                                           [0xfU])));
    vlSelfRef.scalerv_core__DOT__s_fill_demand = 0U;
    vlSelfRef.scalerv_core__DOT__s_fill_busy = 0U;
    vlSelfRef.dmem_addr = (vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__base 
                           + (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt));
    vlSelfRef.dmem_wdata = ((0x107U >= (0x1ffU & VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt), 3U)))
                             ? (0xffU & (((0U == (0x1fU 
                                                  & VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt), 3U)))
                                           ? 0U : (
                                                   vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[
                                                   (((IData)(7U) 
                                                     + 
                                                     (0x1ffU 
                                                      & VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt), 3U))) 
                                                    >> 5U)] 
                                                   << 
                                                   ((IData)(0x20U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt), 3U))))) 
                                         | (vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[
                                            (0xfU & 
                                             (VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt), 3U) 
                                              >> 5U))] 
                                            >> (0x1fU 
                                                & VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt), 3U)))))
                             : 0U);
    vlSelfRef.scalerv_core__DOT__bc_release = 0U;
    vlSelfRef.scalerv_core__DOT__v_wmask = 0xffU;
    vlSelfRef.scalerv_core__DOT__ir_n = vlSelfRef.scalerv_core__DOT__ir;
    vlSelfRef.scalerv_core__DOT__v_wa = (0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                  >> 7U));
    vlSelfRef.scalerv_core__DOT__v_we = 0U;
    vlSelfRef.scalerv_core__DOT__s_fill_scale = (0xffU 
                                                 & vlSelfRef.scalerv_core__DOT__l_rdata[0U]);
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_0 
        = (0xfffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3
                                                             [0U] 
                                                             >> 0x2aU))))) 
                                 << 0x2bU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3
                                [0U]) + (((QData)((IData)(
                                                          (1U 
                                                           & (IData)(
                                                                     (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3
                                                                      [1U] 
                                                                      >> 0x2aU))))) 
                                          << 0x2bU) 
                                         | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3
                                         [1U])));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_1 
        = (0xfffffffffffULL & ((((QData)((IData)((1U 
                                                  & (IData)(
                                                            (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3
                                                             [2U] 
                                                             >> 0x2aU))))) 
                                 << 0x2bU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3
                                [2U]) + (((QData)((IData)(
                                                          (1U 
                                                           & (IData)(
                                                                     (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3
                                                                      [3U] 
                                                                      >> 0x2aU))))) 
                                          << 0x2bU) 
                                         | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3
                                         [3U])));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__0__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__1__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [1U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [1U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__2__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [2U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [2U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__3__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [3U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [3U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__4__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [4U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [4U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__5__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [5U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [5U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__6__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [6U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [6U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__7__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [7U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [7U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__8__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [8U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [8U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__9__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [9U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [9U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__10__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0xaU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0xaU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__11__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0xbU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0xbU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__12__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0xcU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0xcU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__13__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0xdU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0xdU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__14__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0xeU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0xeU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__15__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0xfU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0xfU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__16__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x10U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x10U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__17__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x11U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x11U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__18__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x12U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x12U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__19__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x13U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x13U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__20__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x14U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x14U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__21__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x15U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x15U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__22__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x16U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x16U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__23__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x17U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x17U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__24__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x18U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x18U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__25__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x19U])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x19U]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__26__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x1aU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x1aU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__27__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x1bU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x1bU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__28__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x1cU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x1cU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__29__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x1dU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x1dU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__30__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x1eU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x1eU]));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__31__KET____DOT__mag_w 
        = (0xffffffffffULL & ((QData)((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm
                                              [0x1fU])) 
                              << vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe
                              [0x1fU]));
    scalerv_core__DOT__v_rd3[0U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][0U];
    scalerv_core__DOT__v_rd3[1U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][1U];
    scalerv_core__DOT__v_rd3[2U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][2U];
    scalerv_core__DOT__v_rd3[3U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][3U];
    scalerv_core__DOT__v_rd3[4U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][4U];
    scalerv_core__DOT__v_rd3[5U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][5U];
    scalerv_core__DOT__v_rd3[6U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][6U];
    scalerv_core__DOT__v_rd3[7U] = vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                   >> 7U))][7U];
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__neg_c 
        = (1U & (IData)((vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_sum 
                         >> 0x2fU)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__negsum_c 
        = (0xffffffffffffULL & (- vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_sum));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__mag_c 
        = (0x7fffffffffffULL & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__neg_c)
                                 ? scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__negsum_c
                                 : vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_sum));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
        = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__mag_c;
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6 
        = ((0x3cU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6)) 
           | (((IData)((0U != (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                                >> 8U))))) 
               << 1U) | (0U != (0xffU & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48)))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6 
        = ((0x33U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6)) 
           | ((((IData)((0U != (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                                 >> 0x18U))))) 
                << 1U) | (0U != (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                                  >> 0x10U))))) 
              << 2U));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6 
        = ((0xfU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6)) 
           | ((((IData)((0U != (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                                 >> 0x28U))))) 
                << 1U) | (0U != (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                                  >> 0x20U))))) 
              << 4U));
    if ((0x20U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__grp6 = 5U;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8 
            = (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                >> 0x28U)));
    } else if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__grp6 = 4U;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8 
            = (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                >> 0x20U)));
    } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__grp6 = 3U;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8 
            = (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                >> 0x18U)));
    } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__grp6 = 2U;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8 
            = (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                >> 0x10U)));
    } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__grp6 = 1U;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8 
            = (0xffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48 
                                >> 8U)));
    } else {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__grp6 = 0U;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8 
            = (0xffU & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v48));
    }
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bit8 
        = ((0x80U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8))
            ? 7U : ((0x40U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8))
                     ? 6U : ((0x20U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8))
                              ? 5U : ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8))
                                       ? 4U : ((8U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8))
                                                ? 3U
                                                : (
                                                   (4U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8))
                                                    ? 2U
                                                    : 
                                                   ((2U 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8))
                                                     ? 1U
                                                     : 0U)))))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__pos_c 
        = (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__grp6) 
            << 3U) | (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bit8));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__norm 
        = (0x7fffffffffffULL & (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_mag 
                                << (0x3fU & ((IData)(0x2eU) 
                                             - (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_pos)))));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m24 
        = (0xffffffU & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__norm 
                                >> 0x17U)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g 
        = (1U & (IData)((scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__norm 
                         >> 0x16U)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__st 
        = (0U != (0x3fffffU & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__norm)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__rup 
        = ((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g) 
           & ((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__st) 
              | scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m24));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m25 
        = (0x1ffffffU & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m24 
                         + (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__rup)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__eb 
        = (0xfffU & (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_pos) 
                      + (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_exp)) 
                     - (IData)(0x91U)));
    if ((0x1000000U & scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m25)) {
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__eb 
            = (0xfffU & ((IData)(1U) + (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__eb)));
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m24 
            = (0xffffffU & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m25 
                            >> 1U));
    } else {
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m24 
            = (0xffffffU & scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m25);
    }
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__prod_c 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_nan)
            ? 0x7fc00000U : ((0ULL == vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_mag)
                              ? 0U : (VL_LTES_III(12, 0xffU, (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__eb))
                                       ? (0x7f800000U 
                                          | ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_neg) 
                                             << 0x1fU))
                                       : (VL_GTES_III(12, 0U, (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__eb))
                                           ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_neg) 
                                              << 0x1fU)
                                           : (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_neg) 
                                               << 0x1fU) 
                                              | ((0x7f800000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__eb) 
                                                     << 0x17U)) 
                                                 | (0x7fffffU 
                                                    & scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__m24)))))));
    vlSelfRef.scalerv_core__DOT__ls_len = ((0U == (3U 
                                                   & (vlSelfRef.scalerv_core__DOT__ir 
                                                      >> 0xcU)))
                                            ? 1U : 
                                           ((1U == 
                                             (3U & 
                                              (vlSelfRef.scalerv_core__DOT__ir 
                                               >> 0xcU)))
                                             ? 2U : 4U));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__S_3b = 0U;
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_3b 
        = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_ex;
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__lz_3b = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qgrp_3b = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qbit_3b = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__hi_bit_3b = 0U;
    if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_same_s) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b 
            = (0xfffffffU & (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_X 
                             + vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_Y));
        if ((0x8000000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b)) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_3b 
                = (0x7ffU & ((IData)(1U) + (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_3b)));
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__S_3b 
                = ((0x7ffffffU & (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b 
                                  >> 1U)) | (1U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b));
        } else {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__S_3b 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b;
        }
    } else {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b 
            = (0xfffffffU & (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_X 
                             - vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_Y));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__S_3b 
            = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b;
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b 
            = (0x7ffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b);
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b 
            = ((0xcU & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b)) 
               | (((IData)((0U != (0xffU & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b 
                                            >> 8U)))) 
                   << 1U) | (0U != (0xffU & scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b))));
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b 
            = ((3U & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b)) 
               | ((((IData)((0U != (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b 
                                    >> 0x18U))) << 1U) 
                   | (0U != (0xffU & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b 
                                      >> 0x10U)))) 
                  << 2U));
        if ((8U & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b))) {
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qgrp_3b = 3U;
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b 
                = (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b 
                   >> 0x18U);
        } else if ((4U & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b))) {
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qgrp_3b = 2U;
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b 
                = (0xffU & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b 
                            >> 0x10U));
        } else if ((2U & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qnz_3b))) {
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qgrp_3b = 1U;
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b 
                = (0xffU & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b 
                            >> 8U));
        } else {
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qgrp_3b = 0U;
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b 
                = (0xffU & scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__v32_3b);
        }
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qbit_3b 
            = ((0x80U & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b))
                ? 7U : ((0x40U & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b))
                         ? 6U : ((0x20U & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b))
                                  ? 5U : ((0x10U & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b))
                                           ? 4U : (
                                                   (8U 
                                                    & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b))
                                                    ? 3U
                                                    : 
                                                   ((4U 
                                                     & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b))
                                                     ? 2U
                                                     : 
                                                    ((2U 
                                                      & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qsel_3b))
                                                      ? 1U
                                                      : 0U)))))));
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__hi_bit_3b 
            = (((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qgrp_3b) 
                << 3U) | (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__qbit_3b));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__lz_3b 
            = ((0U == (0x7ffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b))
                ? 0x1bU : (0x1fU & ((IData)(0x1aU) 
                                    - (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__hi_bit_3b))));
    }
    scalerv_core__DOT__alu_op = 0U;
    scalerv_core__DOT__alu_use_imm = 0U;
    if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir >> 6U)))) {
        if ((0x20U & vlSelfRef.scalerv_core__DOT__ir)) {
            if ((0x10U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                            if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                                if ((1U == (vlSelfRef.scalerv_core__DOT__ir 
                                            >> 0x19U))) {
                                    if ((0U == (7U 
                                                & (vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0xcU)))) {
                                        scalerv_core__DOT__alu_op = 0xaU;
                                    } else if ((1U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.scalerv_core__DOT__ir 
                                                    >> 0xcU)))) {
                                        scalerv_core__DOT__alu_op = 0xbU;
                                    } else if ((3U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.scalerv_core__DOT__ir 
                                                    >> 0xcU)))) {
                                        scalerv_core__DOT__alu_op = 0xcU;
                                    }
                                } else {
                                    scalerv_core__DOT__alu_op 
                                        = ((0x4000U 
                                            & vlSelfRef.scalerv_core__DOT__ir)
                                            ? ((0x2000U 
                                                & vlSelfRef.scalerv_core__DOT__ir)
                                                ? (
                                                   (0x1000U 
                                                    & vlSelfRef.scalerv_core__DOT__ir)
                                                    ? 9U
                                                    : 8U)
                                                : (
                                                   (0x1000U 
                                                    & vlSelfRef.scalerv_core__DOT__ir)
                                                    ? 
                                                   ((0x40000000U 
                                                     & vlSelfRef.scalerv_core__DOT__ir)
                                                     ? 7U
                                                     : 6U)
                                                    : 5U))
                                            : ((0x2000U 
                                                & vlSelfRef.scalerv_core__DOT__ir)
                                                ? (
                                                   (0x1000U 
                                                    & vlSelfRef.scalerv_core__DOT__ir)
                                                    ? 4U
                                                    : 3U)
                                                : (
                                                   (0x1000U 
                                                    & vlSelfRef.scalerv_core__DOT__ir)
                                                    ? 2U
                                                    : 
                                                   ((0x40000000U 
                                                     & vlSelfRef.scalerv_core__DOT__ir)
                                                     ? 1U
                                                     : 0U))));
                                }
                            }
                        }
                    }
                }
            }
        } else if ((0x10U & vlSelfRef.scalerv_core__DOT__ir)) {
            if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                          >> 3U)))) {
                if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                        if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                            scalerv_core__DOT__alu_op 
                                = ((0x4000U & vlSelfRef.scalerv_core__DOT__ir)
                                    ? ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)
                                        ? ((0x1000U 
                                            & vlSelfRef.scalerv_core__DOT__ir)
                                            ? 9U : 8U)
                                        : ((0x1000U 
                                            & vlSelfRef.scalerv_core__DOT__ir)
                                            ? ((0x40000000U 
                                                & vlSelfRef.scalerv_core__DOT__ir)
                                                ? 7U
                                                : 6U)
                                            : 5U)) : 
                                   ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)
                                     ? ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)
                                         ? 4U : 3U)
                                     : ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)
                                         ? 2U : 0U)));
                        }
                    }
                }
            }
        }
        if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                      >> 5U)))) {
            if ((0x10U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                            if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                                scalerv_core__DOT__alu_use_imm = 1U;
                            }
                        }
                    }
                }
            }
        }
    }
    if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_is_sub) {
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_norm_3c 
            = (0xfffffffU & (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_S 
                             << (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_lz)));
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_res_3c 
            = (0x7ffU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_e) 
                         - (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_lz)));
    } else {
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_norm_3c 
            = (0xfffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_S);
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_res_3c 
            = (0x7ffU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_e));
    }
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm24_3c = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm25_3c = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fg_3c = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fr_3c = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fst_3c = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__frup_3c = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sum32_3c = 0U;
    if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sp_v) {
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sum32_3c 
            = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sp_y;
    } else if ((0U == scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_norm_3c)) {
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sum32_3c = 0U;
    } else {
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm24_3c 
            = (0xffffffU & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_norm_3c 
                            >> 3U));
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fg_3c 
            = (1U & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_norm_3c 
                     >> 2U));
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fr_3c 
            = (1U & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_norm_3c 
                     >> 1U));
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fst_3c 
            = (1U & scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_norm_3c);
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__frup_3c 
            = ((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fg_3c) 
               & (((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fr_3c) 
                   | (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fst_3c)) 
                  | scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm24_3c));
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm25_3c 
            = (0x1ffffffU & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm24_3c 
                             + (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__frup_3c)));
        if ((0x1000000U & scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm25_3c)) {
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_res_3c 
                = (0x7ffU & ((IData)(1U) + (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_res_3c)));
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm24_3c 
                = (0xffffffU & (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm25_3c 
                                >> 1U));
        } else {
            scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm24_3c 
                = (0xffffffU & scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm25_3c);
        }
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sum32_3c 
            = (VL_LTES_III(11, 0xffU, (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_res_3c))
                ? (0x7f800000U | ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sx) 
                                  << 0x1fU)) : (VL_GTES_III(11, 0U, (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_res_3c))
                                                 ? 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sx) 
                                                 << 0x1fU)
                                                 : 
                                                (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sx) 
                                                  << 0x1fU) 
                                                 | ((0x7f800000U 
                                                     & ((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_res_3c) 
                                                        << 0x17U)) 
                                                    | (0x7fffffU 
                                                       & scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fm24_3c)))));
    }
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                      >> 3U)))) {
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        vlSelfRef.scalerv_core__DOT__s_obs = 1U;
                    }
                }
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            vlSelfRef.scalerv_core__DOT__s_fill_demand = 0U;
                            vlSelfRef.scalerv_core__DOT__s_fill_busy = 0U;
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__s_fill_demand = 1U;
                        vlSelfRef.scalerv_core__DOT__s_fill_busy = 1U;
                    }
                }
            }
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        vlSelfRef.scalerv_core__DOT__ir_n 
                            = vlSelfRef.imem_rdata;
                    }
                }
            }
        }
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__d_done) {
                            vlSelfRef.scalerv_core__DOT__bc_release 
                                = (1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                                            >> 0x1fU)));
                            vlSelfRef.scalerv_core__DOT__v_wmask 
                                = (0xffU & ((IData)(1U) 
                                            << (7U 
                                                & (vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0xcU))));
                            vlSelfRef.scalerv_core__DOT__v_wa 
                                = (0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                            >> 7U));
                            vlSelfRef.scalerv_core__DOT__v_we = 1U;
                        }
                    } else {
                        vlSelfRef.scalerv_core__DOT__v_we = 1U;
                    }
                } else if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__v_we = 1U;
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__v_we = 1U;
                    }
                }
            }
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            vlSelfRef.scalerv_core__DOT__s_fill_scale 
                                = (0xffU & vlSelfRef.scalerv_core__DOT__l_rdata[0U]);
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__s_fill_scale 
                            = vlSelfRef.scalerv_core__DOT__oscale;
                    }
                }
            }
        }
    }
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__res_c 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_skip)
            ? vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_acc_val
            : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_bf16)
                ? ([&]() {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__x 
                        = scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sum32_3c;
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__Vfuncout 
                        = ((IData)(((0x7f800000U == 
                                     (0x7f800000U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__x)) 
                                    & (0U != (0x7fffffU 
                                              & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__x))))
                            ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__x
                            : (0xffff0000U & ((IData)(0x7fffU) 
                                              + (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__x 
                                                 + 
                                                 (1U 
                                                  & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__x 
                                                     >> 0x10U))))));
                }(), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__Vfuncout)
                : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sum32_3c));
    if ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][0U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][3U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][3U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][3U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][2U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][2U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][2U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][1U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][1U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][1U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                   >> 0x19U))][0U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                           >> 0x19U))][0U] 
                                >> 4U)));
        scalerv_core__DOT__rec_b = (0x3fU & ((IData)(1U) 
                                             + VL_SHIFTR_III(6,6,32, 
                                                             (0x3fU 
                                                              & ((IData)(8U) 
                                                                 << (IData)(vlSelfRef.scalerv_core__DOT__kcode))), 1U)));
    } else {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][0U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][7U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][7U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][7U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][7U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][7U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][7U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][7U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][6U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][6U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][6U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][6U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][6U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][6U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][6U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][5U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][5U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][5U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][5U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][5U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][5U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][5U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][4U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][4U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][4U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][4U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][4U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][4U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][4U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][3U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][3U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][3U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][3U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][3U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][3U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][3U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][2U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][2U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][2U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][2U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][2U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][2U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][2U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][1U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][1U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][1U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][1U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][1U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][1U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                          >> 0x19U))][1U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][0U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0x19U))][0U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][0U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][0U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))][0U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x19U))][0U] 
                                      >> 8U)));
        scalerv_core__DOT__rec_b = (0x3fU & ((IData)(1U) 
                                             + ((IData)(8U) 
                                                << (IData)(vlSelfRef.scalerv_core__DOT__kcode))));
    }
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a 
        = ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_start)
            ? 0U : vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_acc);
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_s_3a 
        = (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a 
           >> 0x1fU);
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_e_3a 
        = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a 
                    >> 0x17U));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_s_3a 
        = (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod 
           >> 0x1fU);
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_e_3a 
        = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod 
                    >> 0x17U));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_nan_3a 
        = ((0xffU == (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_e_3a)) 
           & (0U != (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_nan_3a 
        = ((0xffU == (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_e_3a)) 
           & (0U != (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_inf_3a 
        = ((0xffU == (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_e_3a)) 
           & (0U == (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_inf_3a 
        = ((0xffU == (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_e_3a)) 
           & (0U == (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_zero_3a 
        = (0U == (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_e_3a));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_zero_3a 
        = (0U == (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_e_3a));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_v_3a = 1U;
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a = 0U;
    if (((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_nan_3a) 
         | (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_nan_3a))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a = 0x7fc00000U;
    } else if (((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_inf_3a) 
                & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_inf_3a))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a 
            = (((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_s_3a) 
                == (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_s_3a))
                ? vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a
                : 0x7fc00000U);
    } else if (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_inf_3a) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a 
            = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a;
    } else if (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_inf_3a) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a 
            = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod;
    } else if (((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_zero_3a) 
                & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_zero_3a))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a 
            = (((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_s_3a) 
                & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_s_3a)) 
               << 0x1fU);
    } else if (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__a_zero_3a) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a 
            = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod;
    } else if (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__b_zero_3a) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a 
            = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a;
    } else {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_v_3a = 0U;
    }
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__swap_f_3a 
        = ((((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_e_3a) 
             << 0x17U) | (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a)) 
           < (((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_e_3a) 
               << 0x17U) | (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod)));
    if (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__swap_f_3a) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ex_3a 
            = scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_e_3a;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__mx_f_3a 
            = (0x800000U | (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sx_3a 
            = scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_s_3a;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ey_f_3a 
            = scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_e_3a;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__my_f_3a 
            = (0x800000U | (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a));
    } else {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ex_3a 
            = scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_e_3a;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__mx_f_3a 
            = (0x800000U | (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sx_3a 
            = scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_s_3a;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ey_f_3a 
            = scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_e_3a;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__my_f_3a 
            = (0x800000U | (0x7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod));
    }
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__same_s_3a 
        = ((IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fa_s_3a) 
           == (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__fb_s_3a));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__d_f_3a 
        = (0xffU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ex_3a) 
                    - (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ey_f_3a)));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__X_3a 
        = (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__mx_f_3a 
           << 3U);
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ysh_f_3a = 0U;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__lost_f_3a = 0U;
    if ((0x1bU <= (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__d_f_3a))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__Y_3a = 1U;
    } else {
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ysh_f_3a 
            = (0x7ffffffU & ((vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__my_f_3a 
                              << 3U) >> (0x1fU & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__d_f_3a))));
        scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__lost_f_3a 
            = (0U != ((vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__my_f_3a 
                       << 3U) & (((IData)(1U) << (0x1fU 
                                                  & (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__d_f_3a))) 
                                 - (IData)(1U))));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__Y_3a 
            = (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ysh_f_3a 
               | (IData)(scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__lost_f_3a));
    }
    vlSelfRef.scalerv_core__DOT__x2 = ((0U == (0x1fU 
                                               & (vlSelfRef.scalerv_core__DOT__ir 
                                                  >> 0x14U)))
                                        ? 0U : vlSelfRef.scalerv_core__DOT__u_rf__DOT__x
                                       [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                  >> 0x14U))]);
    if ((0U == (0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                         >> 0xfU)))) {
        vlSelfRef.scalerv_core__DOT__bc_idx_a = 0U;
        vlSelfRef.scalerv_core__DOT__bc_idx_b = 0U;
        vlSelfRef.scalerv_core__DOT__x1 = 0U;
    } else {
        vlSelfRef.scalerv_core__DOT__bc_idx_a = (0xfU 
                                                 & vlSelfRef.scalerv_core__DOT__u_rf__DOT__x
                                                 [(0x1fU 
                                                   & (vlSelfRef.scalerv_core__DOT__ir 
                                                      >> 0xfU))]);
        vlSelfRef.scalerv_core__DOT__bc_idx_b = (0xfU 
                                                 & (vlSelfRef.scalerv_core__DOT__u_rf__DOT__x
                                                    [
                                                    (0x1fU 
                                                     & (vlSelfRef.scalerv_core__DOT__ir 
                                                        >> 0xfU))] 
                                                    >> 8U));
        vlSelfRef.scalerv_core__DOT__x1 = vlSelfRef.scalerv_core__DOT__u_rf__DOT__x
            [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                       >> 0xfU))];
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk 
        = ((0U == (IData)(vlSelfRef.scalerv_core__DOT__kcode))
            ? 8U : ((1U == (IData)(vlSelfRef.scalerv_core__DOT__kcode))
                     ? 0x10U : 0x20U));
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8 
        = (1U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a));
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax = 0U;
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (0U < scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[1U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 1U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[2U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 2U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[3U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 3U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[4U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 4U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[5U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 5U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[6U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 6U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[7U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 7U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[8U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 8U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[9U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 9U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xaU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xaU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xbU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xbU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xcU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xcU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xdU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xdU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xeU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xeU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0xfU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0xfU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x10U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x10U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x11U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x11U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x12U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x12U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x13U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x13U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x14U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x14U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x15U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x15U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x16U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x16U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x17U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x17U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x18U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x18U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x19U]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x19U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1aU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1aU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1bU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1bU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1cU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1cU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1dU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1dU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1eU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1eU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
        = (0x7fffffffU & vlSelfRef.scalerv_core__DOT__qbuf[0x1fU]);
    if (((0U == (0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
                          >> 0x17U))) | (IData)(((0x7f800000U 
                                                  == 
                                                  (0x7f800000U 
                                                   & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)) 
                                                 & (0U 
                                                    != 
                                                    (0x7fffffU 
                                                     & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa)))))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa = 0U;
    }
    if ((VL_LTS_III(32, 0x1fU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk) 
         & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa 
            > scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax))) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__xa;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X 
        = ((0U == scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax)
            ? 0xffffff81U : (((0xffU & (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__amax 
                                        >> 0x17U)) 
                              - (IData)(0x7fU)) - ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                                    ? 8U
                                                    : 2U)));
    if (VL_GTS_III(32, 0xffffff81U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X)) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X = 0xffffff81U;
    }
    if (VL_LTS_III(32, 0x7fU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X)) {
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X = 0x7fU;
    }
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__Xb 
        = ((IData)(0x7fU) + scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X);
    scalerv_core__DOT__q_scale = (0xffU & scalerv_core__DOT__u_vec__DOT__u_quant__DOT__Xb);
    scalerv_core__DOT__q_packed[0U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[0U];
    scalerv_core__DOT__q_packed[1U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[1U];
    scalerv_core__DOT__q_packed[2U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[2U];
    scalerv_core__DOT__q_packed[3U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[3U];
    scalerv_core__DOT__q_packed[4U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[4U];
    scalerv_core__DOT__q_packed[5U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[5U];
    scalerv_core__DOT__q_packed[6U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[6U];
    scalerv_core__DOT__q_packed[7U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[7U];
    scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code = 0U;
    if (VL_LTS_III(32, 0U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        scalerv_core__DOT__q_packed[0U] = ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                            ? ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code))
                                            : ((0xfffffff0U 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xfU 
                                                  & (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code))));
    }
    if (VL_LTS_III(32, 1U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[1U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        scalerv_core__DOT__q_packed[0U] = ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                            ? ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U))
                                            : ((0xffffff0fU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf0U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 4U))));
    }
    if (VL_LTS_III(32, 2U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[2U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        scalerv_core__DOT__q_packed[0U] = ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                            ? ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U))
                                            : ((0xfffff0ffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf00U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 8U))));
    }
    if (VL_LTS_III(32, 3U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[3U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        scalerv_core__DOT__q_packed[0U] = ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8)
                                            ? ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U))
                                            : ((0xffff0fffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0xcU))));
    }
    if (VL_LTS_III(32, 4U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[4U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[1U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[0U] = ((0xfff0ffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf0000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x10U)));
        }
    }
    if (VL_LTS_III(32, 5U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[5U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[1U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[0U] = ((0xff0fffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf00000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x14U)));
        }
    }
    if (VL_LTS_III(32, 6U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[6U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[1U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[0U] = ((0xf0ffffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | (0xf000000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x18U)));
        }
    }
    if (VL_LTS_III(32, 7U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[7U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[1U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[0U] = ((0xfffffffU 
                                                & scalerv_core__DOT__q_packed[0U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x1cU));
        }
    }
    if (VL_LTS_III(32, 8U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[8U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[2U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xfffffff0U 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xfU 
                                                  & (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code)));
        }
    }
    if (VL_LTS_III(32, 9U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[9U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[2U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xffffff0fU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf0U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 4U)));
        }
    }
    if (VL_LTS_III(32, 0xaU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xaU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[2U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xfffff0ffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf00U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 8U)));
        }
    }
    if (VL_LTS_III(32, 0xbU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xbU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[2U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xffff0fffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0xcU)));
        }
    }
    if (VL_LTS_III(32, 0xcU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xcU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[3U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xfff0ffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf0000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x10U)));
        }
    }
    if (VL_LTS_III(32, 0xdU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xdU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[3U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xff0fffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf00000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x14U)));
        }
    }
    if (VL_LTS_III(32, 0xeU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xeU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[3U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xf0ffffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | (0xf000000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x18U)));
        }
    }
    if (VL_LTS_III(32, 0xfU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0xfU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[3U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[1U] = ((0xfffffffU 
                                                & scalerv_core__DOT__q_packed[1U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x1cU));
        }
    }
    if (VL_LTS_III(32, 0x10U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x10U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[4U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[4U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xfffffff0U 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xfU 
                                                  & (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code)));
        }
    }
    if (VL_LTS_III(32, 0x11U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x11U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[4U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[4U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xffffff0fU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf0U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 4U)));
        }
    }
    if (VL_LTS_III(32, 0x12U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x12U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[4U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[4U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xfffff0ffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf00U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 8U)));
        }
    }
    if (VL_LTS_III(32, 0x13U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x13U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[4U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[4U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xffff0fffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0xcU)));
        }
    }
    if (VL_LTS_III(32, 0x14U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x14U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[5U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[5U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xfff0ffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf0000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x10U)));
        }
    }
    if (VL_LTS_III(32, 0x15U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x15U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[5U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[5U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xff0fffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf00000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x14U)));
        }
    }
    if (VL_LTS_III(32, 0x16U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x16U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[5U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[5U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xf0ffffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | (0xf000000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x18U)));
        }
    }
    if (VL_LTS_III(32, 0x17U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x17U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[5U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[5U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[2U] = ((0xfffffffU 
                                                & scalerv_core__DOT__q_packed[2U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x1cU));
        }
    }
    if (VL_LTS_III(32, 0x18U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x18U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[6U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[6U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xfffffff0U 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xfU 
                                                  & (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code)));
        }
    }
    if (VL_LTS_III(32, 0x19U, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x19U];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[6U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[6U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xffffff0fU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf0U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 4U)));
        }
    }
    if (VL_LTS_III(32, 0x1aU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1aU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[6U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[6U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xfffff0ffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf00U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 8U)));
        }
    }
    if (VL_LTS_III(32, 0x1bU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1bU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[6U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[6U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xffff0fffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0xcU)));
        }
    }
    if (VL_LTS_III(32, 0x1cU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1cU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[7U] = ((0xffffff00U 
                                                & scalerv_core__DOT__q_packed[7U]) 
                                               | (IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xfff0ffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf0000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x10U)));
        }
    }
    if (VL_LTS_III(32, 0x1dU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1dU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[7U] = ((0xffff00ffU 
                                                & scalerv_core__DOT__q_packed[7U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 8U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xff0fffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf00000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x14U)));
        }
    }
    if (VL_LTS_III(32, 0x1eU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1eU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[7U] = ((0xff00ffffU 
                                                & scalerv_core__DOT__q_packed[7U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x10U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xf0ffffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | (0xf000000U 
                                                  & ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                     << 0x18U)));
        }
    }
    if (VL_LTS_III(32, 0x1fU, scalerv_core__DOT__u_vec__DOT__u_quant__DOT__kk)) {
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X 
            = scalerv_core__DOT__u_vec__DOT__u_quant__DOT__X;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
            = vlSelfRef.scalerv_core__DOT__qbuf[0x1fU];
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
            = (0xffU & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                        >> 0x17U));
        if (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 7U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 8U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 0xfU;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 0x7eU;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = 1U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = 2U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = 3U;
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = 7U;
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin 
            = ((IData)(1U) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias);
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
        if (((0U == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
             | ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E) 
                & (0U != (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x))))) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = 0U;
        } else if ((0xffU == vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E)) {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
        } else {
            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                = ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E 
                    - (IData)(0x7fU)) - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X);
            if (VL_GTS_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax)) {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                    = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
            } else {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                    = (0x800000U | (0x7fffffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x));
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp 
                    = ((VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)
                         ? vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u
                         : vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                    = (((IData)(0x17U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp) 
                       - vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                if (VL_LTS_III(32, 0x1eU, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s)) {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = 0U;
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig, 
                                        (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                         - (IData)(1U)));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g 
                        = (1U & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g);
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st 
                        = (0U != (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig 
                                  & (VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                                   (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s 
                                                    - (IData)(1U))) 
                                     - (IData)(1U))));
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                        = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q 
                           + (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g) 
                               & ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st) 
                                  | vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q))
                               ? 1U : 0U));
                }
                if (VL_GTES_III(32, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u, vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin)) {
                    if ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                         == VL_SHIFTL_III(32,32,32, (IData)(1U), 
                                          ((IData)(1U) 
                                           + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)))) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                            = ((IData)(1U) + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u);
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                            = VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb);
                    }
                    if (VL_GTS_III(32, (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                        + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf)) {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                    } else {
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t 
                            = (VL_SHIFTL_III(32,32,32, 
                                             (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u 
                                              + vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb) 
                               | (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n 
                                  - VL_SHIFTL_III(32,32,32, (IData)(1U), vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb)));
                        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                            = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t);
                        if (((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag) 
                             > (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag))) {
                            vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                                = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag;
                        }
                    }
                } else {
                    vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag 
                        = (0xffU & vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n);
                }
            }
        }
        vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout 
            = (((0U != (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)) 
                & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x 
                   >> 0x1fU)) ? ((IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8)
                                  ? (0x80U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag))
                                  : (8U | (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag)))
                : (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag));
        scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code 
            = vlSelfRef.__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout;
        if (scalerv_core__DOT__u_vec__DOT__u_quant__DOT__fp8) {
            scalerv_core__DOT__q_packed[7U] = ((0xffffffU 
                                                & scalerv_core__DOT__q_packed[7U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x18U));
        } else {
            scalerv_core__DOT__q_packed[3U] = ((0xfffffffU 
                                                & scalerv_core__DOT__q_packed[3U]) 
                                               | ((IData)(scalerv_core__DOT__u_vec__DOT__u_quant__DOT__code) 
                                                  << 0x1cU));
        }
    }
    scalerv_core__DOT__s_fill = 0U;
    vlSelfRef.scalerv_core__DOT__imm = 0U;
    vlSelfRef.scalerv_core__DOT__cur_sl = ((IData)(vlSelfRef.scalerv_core__DOT__sl_bank)
                                            ? vlSelfRef.scalerv_core__DOT__sl_addr_b
                                            : vlSelfRef.scalerv_core__DOT__sl_addr_a);
    vlSelfRef.scalerv_core__DOT__uop = 0x1fU;
    if ((0x40U & vlSelfRef.scalerv_core__DOT__ir)) {
        if ((0x20U & vlSelfRef.scalerv_core__DOT__ir)) {
            if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                          >> 4U)))) {
                if ((8U & vlSelfRef.scalerv_core__DOT__ir)) {
                    if ((4U & vlSelfRef.scalerv_core__DOT__ir)) {
                        if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                            if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                                vlSelfRef.scalerv_core__DOT__imm 
                                    = ((((- (IData)(
                                                    (vlSelfRef.scalerv_core__DOT__ir 
                                                     >> 0x1fU))) 
                                         << 0x15U) 
                                        | (0x100000U 
                                           & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0xbU))) 
                                       | (((0xff000U 
                                            & vlSelfRef.scalerv_core__DOT__ir) 
                                           | (0x800U 
                                              & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 9U))) 
                                          | (0x7feU 
                                             & (vlSelfRef.scalerv_core__DOT__ir 
                                                >> 0x14U))));
                            }
                        }
                    }
                } else if ((4U & vlSelfRef.scalerv_core__DOT__ir)) {
                    if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                        if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                            vlSelfRef.scalerv_core__DOT__imm 
                                = (((- (IData)((vlSelfRef.scalerv_core__DOT__ir 
                                                >> 0x1fU))) 
                                    << 0xcU) | (vlSelfRef.scalerv_core__DOT__ir 
                                                >> 0x14U));
                        }
                    }
                } else if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                    if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                        vlSelfRef.scalerv_core__DOT__imm 
                            = (((- (IData)((vlSelfRef.scalerv_core__DOT__ir 
                                            >> 0x1fU))) 
                                << 0xdU) | (((0x1000U 
                                              & (vlSelfRef.scalerv_core__DOT__ir 
                                                 >> 0x13U)) 
                                             | (0x800U 
                                                & (vlSelfRef.scalerv_core__DOT__ir 
                                                   << 4U))) 
                                            | ((0x7e0U 
                                                & (vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0x14U)) 
                                               | (0x1eU 
                                                  & (vlSelfRef.scalerv_core__DOT__ir 
                                                     >> 7U)))));
                    }
                }
            }
            if ((0x10U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                              >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                                  >> 2U)))) {
                        if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                            if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                                if ((0x73U == vlSelfRef.scalerv_core__DOT__ir)) {
                                    vlSelfRef.scalerv_core__DOT__uop = 8U;
                                }
                            }
                        }
                    }
                }
            } else if ((8U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((4U & vlSelfRef.scalerv_core__DOT__ir)) {
                    if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                        if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                            vlSelfRef.scalerv_core__DOT__uop = 3U;
                        }
                    }
                }
            } else if ((4U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                    if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                        vlSelfRef.scalerv_core__DOT__uop = 4U;
                    }
                }
            } else if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                    vlSelfRef.scalerv_core__DOT__uop = 5U;
                }
            }
        } else if ((0x10U & vlSelfRef.scalerv_core__DOT__ir)) {
            if ((8U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                              >> 2U)))) {
                    if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                        if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                            vlSelfRef.scalerv_core__DOT__uop = 0x14U;
                        }
                    }
                }
            }
        }
    } else if ((0x20U & vlSelfRef.scalerv_core__DOT__ir)) {
        if ((0x10U & vlSelfRef.scalerv_core__DOT__ir)) {
            if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                          >> 3U)))) {
                if ((4U & vlSelfRef.scalerv_core__DOT__ir)) {
                    if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                        if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                            vlSelfRef.scalerv_core__DOT__imm 
                                = (0xfffff000U & vlSelfRef.scalerv_core__DOT__ir);
                            vlSelfRef.scalerv_core__DOT__uop = 1U;
                        }
                    }
                } else if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                    if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                        vlSelfRef.scalerv_core__DOT__uop = 0U;
                        if ((1U == (vlSelfRef.scalerv_core__DOT__ir 
                                    >> 0x19U))) {
                            if ((0U != (7U & (vlSelfRef.scalerv_core__DOT__ir 
                                              >> 0xcU)))) {
                                if ((1U != (7U & (vlSelfRef.scalerv_core__DOT__ir 
                                                  >> 0xcU)))) {
                                    if ((3U != (7U 
                                                & (vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0xcU)))) {
                                        vlSelfRef.scalerv_core__DOT__uop = 0x1fU;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if ((8U & vlSelfRef.scalerv_core__DOT__ir)) {
            if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                          >> 2U)))) {
                if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                    if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                        vlSelfRef.scalerv_core__DOT__imm 
                            = (((- (IData)((vlSelfRef.scalerv_core__DOT__ir 
                                            >> 0x1fU))) 
                                << 0xcU) | (vlSelfRef.scalerv_core__DOT__ir 
                                            >> 0x14U));
                        vlSelfRef.scalerv_core__DOT__uop 
                            = ((0x4000U & vlSelfRef.scalerv_core__DOT__ir)
                                ? ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)
                                    ? 0x1fU : ((0x1000U 
                                                & vlSelfRef.scalerv_core__DOT__ir)
                                                ? 0x13U
                                                : 0x12U))
                                : ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)
                                    ? ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)
                                        ? 0x11U : 0x10U)
                                    : ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)
                                        ? 0xfU : 0xeU)));
                    }
                }
            }
        } else if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                             >> 2U)))) {
            if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                    vlSelfRef.scalerv_core__DOT__imm 
                        = (((- (IData)((vlSelfRef.scalerv_core__DOT__ir 
                                        >> 0x1fU))) 
                            << 0xcU) | ((0xfe0U & (vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0x14U)) 
                                        | (0x1fU & 
                                           (vlSelfRef.scalerv_core__DOT__ir 
                                            >> 7U))));
                    vlSelfRef.scalerv_core__DOT__uop = 7U;
                }
            }
        }
    } else if ((0x10U & vlSelfRef.scalerv_core__DOT__ir)) {
        if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                      >> 3U)))) {
            if ((4U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                    if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                        vlSelfRef.scalerv_core__DOT__imm 
                            = (0xfffff000U & vlSelfRef.scalerv_core__DOT__ir);
                        vlSelfRef.scalerv_core__DOT__uop = 2U;
                    }
                }
            } else if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                    vlSelfRef.scalerv_core__DOT__imm 
                        = (((- (IData)((vlSelfRef.scalerv_core__DOT__ir 
                                        >> 0x1fU))) 
                            << 0xcU) | (vlSelfRef.scalerv_core__DOT__ir 
                                        >> 0x14U));
                    vlSelfRef.scalerv_core__DOT__uop = 0U;
                }
            }
        }
    } else if ((8U & vlSelfRef.scalerv_core__DOT__ir)) {
        if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                      >> 2U)))) {
            if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
                if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                    vlSelfRef.scalerv_core__DOT__imm 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.scalerv_core__DOT__ir, 0x19U);
                    if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                                  >> 0xeU)))) {
                        if ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)) {
                            if ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)) {
                                vlSelfRef.scalerv_core__DOT__imm 
                                    = (vlSelfRef.scalerv_core__DOT__ir 
                                       >> 0x14U);
                            }
                        }
                    }
                    vlSelfRef.scalerv_core__DOT__uop 
                        = ((0x4000U & vlSelfRef.scalerv_core__DOT__ir)
                            ? ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)
                                ? 0x1fU : ((0x1000U 
                                            & vlSelfRef.scalerv_core__DOT__ir)
                                            ? 0x1fU
                                            : 0xdU))
                            : ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)
                                ? ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)
                                    ? 0xcU : 0xbU) : 
                               ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)
                                 ? 0xaU : 9U)));
                }
            }
        }
    } else if ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                         >> 2U)))) {
        if ((2U & vlSelfRef.scalerv_core__DOT__ir)) {
            if ((1U & vlSelfRef.scalerv_core__DOT__ir)) {
                vlSelfRef.scalerv_core__DOT__imm = 
                    (((- (IData)((vlSelfRef.scalerv_core__DOT__ir 
                                  >> 0x1fU))) << 0xcU) 
                     | (vlSelfRef.scalerv_core__DOT__ir 
                        >> 0x14U));
                vlSelfRef.scalerv_core__DOT__uop = 6U;
            }
        }
    }
    vlSelfRef.scalerv_core__DOT__v_ra1 = (0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0x14U));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t5 
        = (0x1fffffffffffULL & ((((QData)((IData)((1U 
                                                   & (IData)(
                                                             (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_0 
                                                              >> 0x2bU))))) 
                                  << 0x2cU) | scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_0) 
                                + (((QData)((IData)(
                                                    (1U 
                                                     & (IData)(
                                                               (scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_1 
                                                                >> 0x2bU))))) 
                                    << 0x2cU) | scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_1)));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_0 
        = (0xffffffffffULL & ((1U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__0__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__0__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_1 
        = (0xffffffffffULL & ((2U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__1__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__1__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_2 
        = (0xffffffffffULL & ((4U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__2__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__2__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_3 
        = (0xffffffffffULL & ((8U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__3__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__3__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_4 
        = (0xffffffffffULL & ((0x10U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__4__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__4__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_5 
        = (0xffffffffffULL & ((0x20U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__5__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__5__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_6 
        = (0xffffffffffULL & ((0x40U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__6__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__6__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_7 
        = (0xffffffffffULL & ((0x80U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__7__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__7__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_8 
        = (0xffffffffffULL & ((0x100U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__8__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__8__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_9 
        = (0xffffffffffULL & ((0x200U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__9__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__9__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_10 
        = (0xffffffffffULL & ((0x400U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__10__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__10__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_11 
        = (0xffffffffffULL & ((0x800U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__11__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__11__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_12 
        = (0xffffffffffULL & ((0x1000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__12__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__12__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_13 
        = (0xffffffffffULL & ((0x2000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__13__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__13__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_14 
        = (0xffffffffffULL & ((0x4000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__14__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__14__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_15 
        = (0xffffffffffULL & ((0x8000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__15__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__15__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_16 
        = (0xffffffffffULL & ((0x10000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__16__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__16__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_17 
        = (0xffffffffffULL & ((0x20000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__17__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__17__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_18 
        = (0xffffffffffULL & ((0x40000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__18__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__18__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_19 
        = (0xffffffffffULL & ((0x80000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__19__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__19__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_20 
        = (0xffffffffffULL & ((0x100000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__20__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__20__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_21 
        = (0xffffffffffULL & ((0x200000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__21__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__21__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_22 
        = (0xffffffffffULL & ((0x400000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__22__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__22__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_23 
        = (0xffffffffffULL & ((0x800000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__23__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__23__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_24 
        = (0xffffffffffULL & ((0x1000000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__24__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__24__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_25 
        = (0xffffffffffULL & ((0x2000000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__25__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__25__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_26 
        = (0xffffffffffULL & ((0x4000000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__26__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__26__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_27 
        = (0xffffffffffULL & ((0x8000000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__27__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__27__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_28 
        = (0xffffffffffULL & ((0x10000000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__28__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__28__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_29 
        = (0xffffffffffULL & ((0x20000000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__29__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__29__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_30 
        = (0xffffffffffULL & ((0x40000000U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps)
                               ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__30__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__30__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_31 
        = (0xffffffffffULL & ((vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
                               >> 0x1fU) ? (- scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__31__KET____DOT__mag_w)
                               : scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_shift__BRA__31__KET____DOT__mag_w));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb77845c9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h097cbf10__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf0adfff5__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec4464cb__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbf4983a9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc0e2c13c__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1c387ee4__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb7dafc33__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h44214868__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5a9d7565__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4a8c74f7__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc92e5cf5__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0191cfd8__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5609c1e8__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4e5053a3__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h07eae45b__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb19da156__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h9a78f8bf__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc4d463c__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h63f0ce0c__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hca99449d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0ac6d83b__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h92cee444__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h46984ed6__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h583a6550__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcad5bda6__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h64c352e6__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc2c64a9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcbe3d2d2__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7cfae3dc__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6998caba__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec02713a__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nzb_lane 
        = ((((((0x80000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                << 0x1eU) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                               ? (0U 
                                                  != 
                                                  (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb)))
                                               : (0U 
                                                  != 
                                                  (0x7fU 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb)))) 
                                             << 0x1fU))) 
               | (0xc0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1dU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb)))) 
                                               << 0x1eU)))) 
              | ((0xe0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1cU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb)))) 
                                               << 0x1dU))) 
                 | (0xf0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x1bU) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb)))) 
                                                 << 0x1cU))))) 
             | (((0xf8000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1aU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb)))) 
                                               << 0x1bU))) 
                 | (0xfc000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x19U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb)))) 
                                                 << 0x1aU)))) 
                | ((0xfe000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x18U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb)))) 
                                                 << 0x19U))) 
                   | (0xff000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x17U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb)))) 
                                                   << 0x18U)))))) 
            | ((((0xff800000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x16U) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb)))) 
                                               << 0x17U))) 
                 | (0xffc00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x15U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb)))) 
                                                 << 0x16U)))) 
                | ((0xffe00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x14U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb)))) 
                                                 << 0x15U))) 
                   | (0xfff00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x13U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb)))) 
                                                   << 0x14U))))) 
               | (((0xfff80000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x12U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb)))) 
                                                 << 0x13U))) 
                   | (0xfffc0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x11U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb)))) 
                                                   << 0x12U)))) 
                  | ((0xfffe0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x10U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb)))) 
                                                   << 0x11U))) 
                     | (0xffff0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                        << 0xfU) & 
                                       (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                          ? (0U != 
                                             (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb)))
                                          : (0U != 
                                             (0x7fU 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb)))) 
                                        << 0x10U))))))) 
           | (((((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                       ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb)))
                       : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb))))) 
                  << 0xfU) | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                               & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                   ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb)))
                                   : (0U != (0x7fU 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb))))) 
                              << 0xeU)) | ((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                             & ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb))))) 
                                            << 0xdU) 
                                           | (((0U 
                                                != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                               & ((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb))))) 
                                              << 0xcU))) 
               | (((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                     & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                         ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb)))
                         : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb))))) 
                    << 0xbU) | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                 & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                     ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb)))
                                     : (0U != (0x7fU 
                                               & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb))))) 
                                << 0xaU)) | ((((0U 
                                                != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                               & ((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb))))) 
                                              << 9U) 
                                             | (((0U 
                                                  != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                                 & ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb))))) 
                                                << 8U)))) 
              | ((((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                      ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb)))
                      : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb)))) 
                    << 7U) | (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb)))
                                : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb)))) 
                              << 6U)) | ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                            ? (0U != 
                                               (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb)))
                                            : (0U != 
                                               (0x7fU 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb)))) 
                                          << 5U) | 
                                         (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                            ? (0U != 
                                               (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb)))
                                            : (0U != 
                                               (0x7fU 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb)))) 
                                          << 4U))) 
                 | (((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                        ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb)))
                        : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb)))) 
                      << 3U) | (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                  ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb)))
                                  : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb)))) 
                                << 2U)) | ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                              ? (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb)))
                                              : (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb)))) 
                                            << 1U) 
                                           | ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                               ? (0U 
                                                  != 
                                                  (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb)))
                                               : (0U 
                                                  != 
                                                  (0x7fU 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb)))))))));
    vlSelfRef.scalerv_core__DOT__d_sa = (0xffU & ((vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0x1fU)
                                                   ? 
                                                  ((0U 
                                                    == 
                                                    (0x1fU 
                                                     & (vlSelfRef.scalerv_core__DOT__ir 
                                                        >> 0xfU)))
                                                    ? 0U
                                                    : 
                                                   vlSelfRef.scalerv_core__DOT__u_rf__DOT__x
                                                   [
                                                   (0x1fU 
                                                    & (vlSelfRef.scalerv_core__DOT__ir 
                                                       >> 0xfU))])
                                                   : 
                                                  vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl
                                                  [vlSelfRef.scalerv_core__DOT__bc_idx_a]));
    vlSelfRef.scalerv_core__DOT__rec_a = (0x3fU & (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                    ? 
                                                   ((IData)(1U) 
                                                    + 
                                                    VL_SHIFTR_III(6,6,32, 
                                                                  (0x3fU 
                                                                   & ((IData)(8U) 
                                                                      << (IData)(vlSelfRef.scalerv_core__DOT__kcode))), 1U))
                                                    : 
                                                   ((IData)(1U) 
                                                    + 
                                                    ((IData)(8U) 
                                                     << (IData)(vlSelfRef.scalerv_core__DOT__kcode)))));
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            scalerv_core__DOT__s_fill = 1U;
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        scalerv_core__DOT__s_fill = 1U;
                    }
                }
            }
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        vlSelfRef.scalerv_core__DOT__v_ra1 
                            = (0x1fU & ((vlSelfRef.scalerv_core__DOT__ir 
                                         >> 0xfU) + (IData)(vlSelfRef.scalerv_core__DOT__q_cnt)));
                    }
                }
            }
        } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        scalerv_core__DOT__s_fill = 1U;
                    }
                }
            } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if (vlSelfRef.scalerv_core__DOT__l_done) {
                    scalerv_core__DOT__s_fill = 1U;
                }
            }
        }
    }
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__q_reuse_a 
        = (2U <= vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a
           [([&]() {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__addr 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [vlSelfRef.scalerv_core__DOT__bc_idx_a];
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__r 
                    = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__addr 
                       >> 0xcU);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__Vfuncout 
                    = (0xffU & ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__r 
                                 ^ (vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__r 
                                    >> 8U)) ^ (0xfU 
                                               & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__r 
                                                  >> 0x10U))));
            }(), (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__Vfuncout))]);
    vlSelfRef.scalerv_core__DOT__d_sb = (0xffU & ((vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0x1fU)
                                                   ? 
                                                  ((0U 
                                                    == 
                                                    (0x1fU 
                                                     & (vlSelfRef.scalerv_core__DOT__ir 
                                                        >> 0xfU)))
                                                    ? 0U
                                                    : 
                                                   (vlSelfRef.scalerv_core__DOT__u_rf__DOT__x
                                                    [
                                                    (0x1fU 
                                                     & (vlSelfRef.scalerv_core__DOT__ir 
                                                        >> 0xfU))] 
                                                    >> 8U))
                                                   : 
                                                  vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl
                                                  [vlSelfRef.scalerv_core__DOT__bc_idx_b]));
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__q_reuse_b 
        = (2U <= vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b
           [([&]() {
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__addr 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [vlSelfRef.scalerv_core__DOT__bc_idx_b];
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__r 
                    = (vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__addr 
                       >> 0xcU);
                vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__Vfuncout 
                    = (0xffU & ((vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__r 
                                 ^ (vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__r 
                                    >> 8U)) ^ (0xfU 
                                               & (vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__r 
                                                  >> 0x10U))));
            }(), (IData)(vlSelfRef.__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__Vfuncout))]);
    if ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][0U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][3U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][2U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                >> 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca 
            = (0xffU & (0xfU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][1U]));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca 
            = (0xffU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                        [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                        >> 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 0x14U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 0xcU)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca 
            = (0xffU & (0xfU & (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                >> 4U)));
    } else {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][0U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][7U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][7U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][6U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][6U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][5U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][5U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][4U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][4U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][3U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][3U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][2U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][2U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][1U] 
                                      >> 8U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca 
            = (0xffU & vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
               [vlSelfRef.scalerv_core__DOT__v_ra1][1U]);
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                         << 8U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                   [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                   >> 0x18U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                         << 0x10U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                      >> 0x10U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca 
            = (0xffU & ((vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                         [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                         << 0x18U) | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                      [vlSelfRef.scalerv_core__DOT__v_ra1][0U] 
                                      >> 8U)));
    }
    vlSelfRef.scalerv_core__DOT__bc_valid = (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                                             [vlSelfRef.scalerv_core__DOT__bc_idx_a] 
                                             & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                                             [vlSelfRef.scalerv_core__DOT__bc_idx_b]);
    vlSelfRef.scalerv_core__DOT__oscale_n = vlSelfRef.scalerv_core__DOT__oscale;
    vlSelfRef.scalerv_core__DOT__v_wd[0U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[0U];
    vlSelfRef.scalerv_core__DOT__v_wd[1U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[1U];
    vlSelfRef.scalerv_core__DOT__v_wd[2U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[2U];
    vlSelfRef.scalerv_core__DOT__v_wd[3U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[3U];
    vlSelfRef.scalerv_core__DOT__v_wd[4U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[4U];
    vlSelfRef.scalerv_core__DOT__v_wd[5U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[5U];
    vlSelfRef.scalerv_core__DOT__v_wd[6U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[6U];
    vlSelfRef.scalerv_core__DOT__v_wd[7U] = Vscalerv_core__ConstPool__CONST_h9e67c271_0[7U];
    scalerv_core__DOT____Vcellinp__u_alu__b = ((IData)(scalerv_core__DOT__alu_use_imm)
                                                ? vlSelfRef.scalerv_core__DOT__imm
                                                : vlSelfRef.scalerv_core__DOT__x2);
    vlSelfRef.scalerv_core__DOT__ls_ea = (vlSelfRef.scalerv_core__DOT__imm 
                                          + vlSelfRef.scalerv_core__DOT__x1);
    vlSelfRef.scalerv_core__DOT__s_fill_tag = vlSelfRef.scalerv_core__DOT__cur_sl;
    vlSelfRef.scalerv_core__DOT__c_we = 0U;
    vlSelfRef.scalerv_core__DOT__s_cfg_we = 0U;
    vlSelfRef.scalerv_core__DOT__s_inv_range = 0U;
    vlSelfRef.scalerv_core__DOT__s_inv_all = 0U;
    vlSelfRef.scalerv_core__DOT__sl_bank_n = vlSelfRef.scalerv_core__DOT__sl_bank;
    vlSelfRef.scalerv_core__DOT__q_cnt_n = vlSelfRef.scalerv_core__DOT__q_cnt;
    vlSelfRef.scalerv_core__DOT__acc_bf16_n = vlSelfRef.scalerv_core__DOT__acc_bf16;
    vlSelfRef.scalerv_core__DOT__kcode_n = vlSelfRef.scalerv_core__DOT__kcode;
    vlSelfRef.scalerv_core__DOT__fmt_a_n = vlSelfRef.scalerv_core__DOT__fmt_a;
    vlSelfRef.scalerv_core__DOT__fmt_b_n = vlSelfRef.scalerv_core__DOT__fmt_b;
    vlSelfRef.scalerv_core__DOT__rf_we = 0U;
    vlSelfRef.scalerv_core__DOT__c_wdata[0U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[0U];
    vlSelfRef.scalerv_core__DOT__c_wdata[1U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[1U];
    vlSelfRef.scalerv_core__DOT__c_wdata[2U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[2U];
    vlSelfRef.scalerv_core__DOT__c_wdata[3U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[3U];
    vlSelfRef.scalerv_core__DOT__c_wdata[4U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[4U];
    vlSelfRef.scalerv_core__DOT__c_wdata[5U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[5U];
    vlSelfRef.scalerv_core__DOT__c_wdata[6U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[6U];
    vlSelfRef.scalerv_core__DOT__c_wdata[7U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[7U];
    vlSelfRef.scalerv_core__DOT__c_wdata[8U] = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[8U];
    vlSelfRef.scalerv_core__DOT__sl_addr_b_n = vlSelfRef.scalerv_core__DOT__sl_addr_b;
    vlSelfRef.scalerv_core__DOT__sl_addr_a_n = vlSelfRef.scalerv_core__DOT__sl_addr_a;
    vlSelfRef.scalerv_core__DOT__instret_n = vlSelfRef.instret;
    vlSelfRef.scalerv_core__DOT__pc_n = vlSelfRef.scalerv_core__DOT__pc;
    vlSelfRef.scalerv_core__DOT__rec_sel = ((0xfU == (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                             ? (IData)(scalerv_core__DOT__rec_b)
                                             : (IData)(vlSelfRef.scalerv_core__DOT__rec_a));
    vlSelfRef.scalerv_core__DOT__s_bank = vlSelfRef.scalerv_core__DOT__sl_bank;
    vlSelfRef.scalerv_core__DOT__qbuf_n[0U] = vlSelfRef.scalerv_core__DOT__qbuf[0U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[1U] = vlSelfRef.scalerv_core__DOT__qbuf[1U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[2U] = vlSelfRef.scalerv_core__DOT__qbuf[2U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[3U] = vlSelfRef.scalerv_core__DOT__qbuf[3U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[4U] = vlSelfRef.scalerv_core__DOT__qbuf[4U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[5U] = vlSelfRef.scalerv_core__DOT__qbuf[5U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[6U] = vlSelfRef.scalerv_core__DOT__qbuf[6U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[7U] = vlSelfRef.scalerv_core__DOT__qbuf[7U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[8U] = vlSelfRef.scalerv_core__DOT__qbuf[8U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[9U] = vlSelfRef.scalerv_core__DOT__qbuf[9U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xaU] = vlSelfRef.scalerv_core__DOT__qbuf[0xaU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xbU] = vlSelfRef.scalerv_core__DOT__qbuf[0xbU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xcU] = vlSelfRef.scalerv_core__DOT__qbuf[0xcU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xdU] = vlSelfRef.scalerv_core__DOT__qbuf[0xdU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xeU] = vlSelfRef.scalerv_core__DOT__qbuf[0xeU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0xfU] = vlSelfRef.scalerv_core__DOT__qbuf[0xfU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x10U] = vlSelfRef.scalerv_core__DOT__qbuf[0x10U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x11U] = vlSelfRef.scalerv_core__DOT__qbuf[0x11U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x12U] = vlSelfRef.scalerv_core__DOT__qbuf[0x12U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x13U] = vlSelfRef.scalerv_core__DOT__qbuf[0x13U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x14U] = vlSelfRef.scalerv_core__DOT__qbuf[0x14U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x15U] = vlSelfRef.scalerv_core__DOT__qbuf[0x15U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x16U] = vlSelfRef.scalerv_core__DOT__qbuf[0x16U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x17U] = vlSelfRef.scalerv_core__DOT__qbuf[0x17U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x18U] = vlSelfRef.scalerv_core__DOT__qbuf[0x18U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x19U] = vlSelfRef.scalerv_core__DOT__qbuf[0x19U];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1aU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1aU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1bU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1bU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1cU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1cU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1dU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1dU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1eU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1eU];
    vlSelfRef.scalerv_core__DOT__qbuf_n[0x1fU] = vlSelfRef.scalerv_core__DOT__qbuf[0x1fU];
    vlSelfRef.scalerv_core__DOT__d_valid = 0U;
    vlSelfRef.scalerv_core__DOT__halted_n = vlSelfRef.halted;
    vlSelfRef.scalerv_core__DOT__error_n = vlSelfRef.error;
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        vlSelfRef.scalerv_core__DOT__oscale_n 
                            = scalerv_core__DOT__q_scale;
                    }
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__d_done) {
                            vlSelfRef.scalerv_core__DOT__v_wd[0U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[1U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[2U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[3U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[4U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[5U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[6U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__v_wd[7U] 
                                = vlSelfRef.scalerv_core__DOT__d_result;
                            vlSelfRef.scalerv_core__DOT__instret_n 
                                = ((IData)(1U) + vlSelfRef.instret);
                            vlSelfRef.scalerv_core__DOT__pc_n 
                                = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                        }
                    } else {
                        vlSelfRef.scalerv_core__DOT__v_wd[0U] 
                            = scalerv_core__DOT__q_packed[0U];
                        vlSelfRef.scalerv_core__DOT__v_wd[1U] 
                            = scalerv_core__DOT__q_packed[1U];
                        vlSelfRef.scalerv_core__DOT__v_wd[2U] 
                            = scalerv_core__DOT__q_packed[2U];
                        vlSelfRef.scalerv_core__DOT__v_wd[3U] 
                            = scalerv_core__DOT__q_packed[3U];
                        vlSelfRef.scalerv_core__DOT__v_wd[4U] 
                            = scalerv_core__DOT__q_packed[4U];
                        vlSelfRef.scalerv_core__DOT__v_wd[5U] 
                            = scalerv_core__DOT__q_packed[5U];
                        vlSelfRef.scalerv_core__DOT__v_wd[6U] 
                            = scalerv_core__DOT__q_packed[6U];
                        vlSelfRef.scalerv_core__DOT__v_wd[7U] 
                            = scalerv_core__DOT__q_packed[7U];
                        vlSelfRef.scalerv_core__DOT__instret_n 
                            = ((IData)(1U) + vlSelfRef.instret);
                        vlSelfRef.scalerv_core__DOT__pc_n 
                            = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                    }
                } else if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__v_wd[0U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[0U];
                        vlSelfRef.scalerv_core__DOT__v_wd[1U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[1U];
                        vlSelfRef.scalerv_core__DOT__v_wd[2U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[2U];
                        vlSelfRef.scalerv_core__DOT__v_wd[3U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[3U];
                        vlSelfRef.scalerv_core__DOT__v_wd[4U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[4U];
                        vlSelfRef.scalerv_core__DOT__v_wd[5U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[5U];
                        vlSelfRef.scalerv_core__DOT__v_wd[6U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[6U];
                        vlSelfRef.scalerv_core__DOT__v_wd[7U] 
                            = vlSelfRef.scalerv_core__DOT__l_rdata[7U];
                        vlSelfRef.scalerv_core__DOT__instret_n 
                            = ((IData)(1U) + vlSelfRef.instret);
                        vlSelfRef.scalerv_core__DOT__pc_n 
                            = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                    }
                }
                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        vlSelfRef.scalerv_core__DOT__q_cnt_n 
                            = (7U & ((IData)(1U) + (IData)(vlSelfRef.scalerv_core__DOT__q_cnt)));
                        VL_ASSIGNSEL_WW(1024,256,(0x3ffU 
                                                  & VL_SHIFTL_III(10,32,32, (IData)(vlSelfRef.scalerv_core__DOT__q_cnt), 8U)), vlSelfRef.scalerv_core__DOT__qbuf_n, 
                                        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                                        [vlSelfRef.scalerv_core__DOT__v_ra1]);
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__v_wd[0U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[1U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[0U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[1U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[2U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[1U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[2U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[3U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[2U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[3U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[4U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[3U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[4U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[5U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[4U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[5U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[6U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[5U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[6U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[7U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[6U] 
                                             >> 8U));
                        vlSelfRef.scalerv_core__DOT__v_wd[7U] 
                            = ((vlSelfRef.scalerv_core__DOT__l_rdata[8U] 
                                << 0x18U) | (vlSelfRef.scalerv_core__DOT__l_rdata[7U] 
                                             >> 8U));
                    }
                }
                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__instret_n 
                            = ((IData)(1U) + vlSelfRef.instret);
                        vlSelfRef.scalerv_core__DOT__pc_n 
                            = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                    }
                } else if (vlSelfRef.scalerv_core__DOT__l_done) {
                    vlSelfRef.scalerv_core__DOT__instret_n 
                        = ((IData)(1U) + vlSelfRef.instret);
                    vlSelfRef.scalerv_core__DOT__pc_n 
                        = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                }
            } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if (vlSelfRef.scalerv_core__DOT__l_done) {
                    vlSelfRef.scalerv_core__DOT__instret_n 
                        = ((IData)(1U) + vlSelfRef.instret);
                    vlSelfRef.scalerv_core__DOT__pc_n 
                        = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                }
            } else if (vlSelfRef.scalerv_core__DOT__sl_bank) {
                vlSelfRef.scalerv_core__DOT__instret_n 
                    = ((IData)(1U) + vlSelfRef.instret);
                vlSelfRef.scalerv_core__DOT__pc_n = 
                    ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
            }
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            vlSelfRef.scalerv_core__DOT__s_fill_tag 
                                = vlSelfRef.scalerv_core__DOT__ls_addr;
                            vlSelfRef.scalerv_core__DOT__s_bank 
                                = (0xfU == (IData)(vlSelfRef.scalerv_core__DOT__uop));
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__s_fill_tag 
                            = vlSelfRef.scalerv_core__DOT__ls_addr;
                        vlSelfRef.scalerv_core__DOT__s_bank = 0U;
                    }
                }
                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__sl_bank)))) {
                            vlSelfRef.scalerv_core__DOT__sl_bank_n = 1U;
                        }
                        if (vlSelfRef.scalerv_core__DOT__sl_bank) {
                            vlSelfRef.scalerv_core__DOT__rf_we = 1U;
                        }
                    }
                }
            }
        } else {
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            vlSelfRef.scalerv_core__DOT__s_fill_tag 
                                = vlSelfRef.scalerv_core__DOT__pf_cur;
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__s_fill_tag 
                            = vlSelfRef.scalerv_core__DOT__cur_sl;
                    }
                }
            }
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                      >> 4U)))) {
                            if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                              >> 2U)))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                            vlSelfRef.scalerv_core__DOT__sl_bank_n = 0U;
                                        }
                                    }
                                }
                            }
                        }
                        if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 3U)))) {
                                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                              >> 2U)))) {
                                    if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                            vlSelfRef.scalerv_core__DOT__q_cnt_n = 0U;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            if ((6U == (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                vlSelfRef.scalerv_core__DOT__rf_we = 1U;
                            }
                            vlSelfRef.scalerv_core__DOT__instret_n 
                                = ((IData)(1U) + vlSelfRef.instret);
                            vlSelfRef.scalerv_core__DOT__pc_n 
                                = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                        }
                    } else {
                        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                      >> 4U)))) {
                            if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                            vlSelfRef.scalerv_core__DOT__rf_we = 1U;
                                        }
                                        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                            vlSelfRef.scalerv_core__DOT__instret_n 
                                                = ((IData)(1U) 
                                                   + vlSelfRef.instret);
                                        } else if (
                                                   (1U 
                                                    & (~ (IData)(
                                                                 ((0U 
                                                                   != 
                                                                   (0xaU 
                                                                    & vlSelfRef.scalerv_core__DOT__imm)) 
                                                                  | (3U 
                                                                     == 
                                                                     (3U 
                                                                      & (vlSelfRef.scalerv_core__DOT__imm 
                                                                         >> 4U)))))))) {
                                            vlSelfRef.scalerv_core__DOT__instret_n 
                                                = ((IData)(1U) 
                                                   + vlSelfRef.instret);
                                        }
                                    }
                                } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                        vlSelfRef.scalerv_core__DOT__instret_n 
                                            = ((IData)(1U) 
                                               + vlSelfRef.instret);
                                    }
                                } else if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                    vlSelfRef.scalerv_core__DOT__instret_n 
                                        = ((IData)(1U) 
                                           + vlSelfRef.instret);
                                }
                            } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                              >> 1U)))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__rf_we = 1U;
                                    }
                                    vlSelfRef.scalerv_core__DOT__instret_n 
                                        = ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                            ? ((IData)(1U) 
                                               + vlSelfRef.instret)
                                            : ((IData)(1U) 
                                               + vlSelfRef.instret));
                                }
                            } else {
                                vlSelfRef.scalerv_core__DOT__rf_we = 1U;
                                vlSelfRef.scalerv_core__DOT__instret_n 
                                    = ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                        ? ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                            ? ((IData)(1U) 
                                               + vlSelfRef.instret)
                                            : ((IData)(1U) 
                                               + vlSelfRef.instret))
                                        : ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                            ? ((IData)(1U) 
                                               + vlSelfRef.instret)
                                            : ((IData)(1U) 
                                               + vlSelfRef.instret)));
                            }
                        }
                        vlSelfRef.scalerv_core__DOT__pc_n 
                            = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                        if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            vlSelfRef.scalerv_core__DOT__pc_n 
                                = vlSelfRef.scalerv_core__DOT__pc;
                        } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    vlSelfRef.scalerv_core__DOT__pc_n 
                                        = vlSelfRef.scalerv_core__DOT__pc;
                                }
                            } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                    vlSelfRef.scalerv_core__DOT__pc_n 
                                        = vlSelfRef.scalerv_core__DOT__pc;
                                }
                            } else {
                                vlSelfRef.scalerv_core__DOT__pc_n 
                                    = vlSelfRef.scalerv_core__DOT__pc;
                            }
                        } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                vlSelfRef.scalerv_core__DOT__pc_n 
                                    = vlSelfRef.scalerv_core__DOT__pc;
                            } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if (((0x4000U & vlSelfRef.scalerv_core__DOT__ir)
                                      ? ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)
                                          ? ((0x1000U 
                                              & vlSelfRef.scalerv_core__DOT__ir)
                                              ? (vlSelfRef.scalerv_core__DOT__x1 
                                                 >= vlSelfRef.scalerv_core__DOT__x2)
                                              : (vlSelfRef.scalerv_core__DOT__x1 
                                                 < vlSelfRef.scalerv_core__DOT__x2))
                                          : ((0x1000U 
                                              & vlSelfRef.scalerv_core__DOT__ir)
                                              ? VL_GTES_III(32, vlSelfRef.scalerv_core__DOT__x1, vlSelfRef.scalerv_core__DOT__x2)
                                              : VL_LTS_III(32, vlSelfRef.scalerv_core__DOT__x1, vlSelfRef.scalerv_core__DOT__x2)))
                                      : ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                                                   >> 0xdU))) 
                                         && ((0x1000U 
                                              & vlSelfRef.scalerv_core__DOT__ir)
                                              ? (vlSelfRef.scalerv_core__DOT__x1 
                                                 != vlSelfRef.scalerv_core__DOT__x2)
                                              : (vlSelfRef.scalerv_core__DOT__x1 
                                                 == vlSelfRef.scalerv_core__DOT__x2))))) {
                                    vlSelfRef.scalerv_core__DOT__pc_n 
                                        = (vlSelfRef.scalerv_core__DOT__pc 
                                           + vlSelfRef.scalerv_core__DOT__imm);
                                }
                            } else {
                                vlSelfRef.scalerv_core__DOT__pc_n 
                                    = (0xfffffffeU 
                                       & (vlSelfRef.scalerv_core__DOT__x1 
                                          + vlSelfRef.scalerv_core__DOT__imm));
                            }
                        } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                vlSelfRef.scalerv_core__DOT__pc_n 
                                    = (vlSelfRef.scalerv_core__DOT__pc 
                                       + vlSelfRef.scalerv_core__DOT__imm);
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                      >> 3U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 3U)))) {
                                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                              >> 2U)))) {
                                    if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                            vlSelfRef.scalerv_core__DOT__c_we = 1U;
                                            vlSelfRef.scalerv_core__DOT__s_inv_range = 1U;
                                            vlSelfRef.scalerv_core__DOT__c_wdata[0U] 
                                                = scalerv_core__DOT__v_rd3[0U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[1U] 
                                                = scalerv_core__DOT__v_rd3[1U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[2U] 
                                                = scalerv_core__DOT__v_rd3[2U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[3U] 
                                                = scalerv_core__DOT__v_rd3[3U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[4U] 
                                                = scalerv_core__DOT__v_rd3[4U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[5U] 
                                                = scalerv_core__DOT__v_rd3[5U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[6U] 
                                                = scalerv_core__DOT__v_rd3[6U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[7U] 
                                                = scalerv_core__DOT__v_rd3[7U];
                                            vlSelfRef.scalerv_core__DOT__c_wdata[8U] = 0U;
                                        }
                                    } else if ((1U 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__c_we = 1U;
                                        vlSelfRef.scalerv_core__DOT__s_inv_range = 1U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[0U] 
                                            = scalerv_core__DOT__v_rd3[0U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[1U] 
                                            = scalerv_core__DOT__v_rd3[1U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[2U] 
                                            = scalerv_core__DOT__v_rd3[2U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[3U] 
                                            = scalerv_core__DOT__v_rd3[3U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[4U] 
                                            = scalerv_core__DOT__v_rd3[4U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[5U] 
                                            = scalerv_core__DOT__v_rd3[5U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[6U] 
                                            = scalerv_core__DOT__v_rd3[6U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[7U] 
                                            = scalerv_core__DOT__v_rd3[7U];
                                        vlSelfRef.scalerv_core__DOT__c_wdata[8U] = 0U;
                                    }
                                }
                                if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                            if ((1U 
                                                 & (~ 
                                                    ((~ 
                                                      (vlSelfRef.scalerv_core__DOT__ir 
                                                       >> 0x1fU)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT__bc_valid)))))) {
                                                vlSelfRef.scalerv_core__DOT__d_valid = 1U;
                                            }
                                        }
                                    }
                                }
                            }
                            if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                vlSelfRef.scalerv_core__DOT__halted_n = 1U;
                                vlSelfRef.scalerv_core__DOT__error_n = 1U;
                            } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    vlSelfRef.scalerv_core__DOT__halted_n = 1U;
                                    vlSelfRef.scalerv_core__DOT__error_n = 1U;
                                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    vlSelfRef.scalerv_core__DOT__halted_n = 1U;
                                    vlSelfRef.scalerv_core__DOT__error_n = 1U;
                                } else if ((1U & ((~ 
                                                   (vlSelfRef.scalerv_core__DOT__ir 
                                                    >> 0x1fU)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT__bc_valid))))) {
                                    vlSelfRef.scalerv_core__DOT__halted_n = 1U;
                                    vlSelfRef.scalerv_core__DOT__error_n = 1U;
                                }
                            }
                        } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 2U)))) {
                                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__c_we = 1U;
                                        vlSelfRef.scalerv_core__DOT__s_inv_range = 1U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[0U] 
                                            = vlSelfRef.scalerv_core__DOT__oscale;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[1U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[2U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[3U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[4U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[5U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[6U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[7U] = 0U;
                                        vlSelfRef.scalerv_core__DOT__c_wdata[8U] = 0U;
                                    }
                                }
                            }
                            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                              >> 1U)))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        if ((1U & (IData)(
                                                          ((0U 
                                                            != 
                                                            (0xaU 
                                                             & vlSelfRef.scalerv_core__DOT__imm)) 
                                                           | (3U 
                                                              == 
                                                              (3U 
                                                               & (vlSelfRef.scalerv_core__DOT__imm 
                                                                  >> 4U))))))) {
                                            vlSelfRef.scalerv_core__DOT__halted_n = 1U;
                                            vlSelfRef.scalerv_core__DOT__error_n = 1U;
                                        }
                                    }
                                }
                            } else if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                 >> 1U)))) {
                                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                    vlSelfRef.scalerv_core__DOT__halted_n = 1U;
                                }
                            }
                        } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    vlSelfRef.scalerv_core__DOT__c_we = 1U;
                                    vlSelfRef.scalerv_core__DOT__s_inv_range = 1U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[0U] 
                                        = vlSelfRef.scalerv_core__DOT__x2;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[1U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[2U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[3U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[4U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[5U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[6U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[7U] = 0U;
                                    vlSelfRef.scalerv_core__DOT__c_wdata[8U] = 0U;
                                }
                            }
                        }
                        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                      >> 4U)))) {
                            if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                              >> 2U)))) {
                                    if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                            vlSelfRef.scalerv_core__DOT__s_cfg_we = 1U;
                                        }
                                    }
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                            vlSelfRef.scalerv_core__DOT__sl_addr_b_n 
                                                = (vlSelfRef.scalerv_core__DOT__x2 
                                                   + 
                                                   (vlSelfRef.scalerv_core__DOT__imm 
                                                    * (IData)(scalerv_core__DOT__rec_b)));
                                            vlSelfRef.scalerv_core__DOT__sl_addr_a_n 
                                                = (vlSelfRef.scalerv_core__DOT__x1 
                                                   + 
                                                   (vlSelfRef.scalerv_core__DOT__imm 
                                                    * (IData)(vlSelfRef.scalerv_core__DOT__rec_a)));
                                        }
                                    }
                                }
                                if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                            vlSelfRef.scalerv_core__DOT__s_inv_all = 1U;
                                        }
                                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                            vlSelfRef.scalerv_core__DOT__acc_bf16_n 
                                                = (1U 
                                                   & (vlSelfRef.scalerv_core__DOT__imm 
                                                      >> 6U));
                                            vlSelfRef.scalerv_core__DOT__kcode_n 
                                                = (3U 
                                                   & (vlSelfRef.scalerv_core__DOT__imm 
                                                      >> 4U));
                                            vlSelfRef.scalerv_core__DOT__fmt_a_n 
                                                = (3U 
                                                   & vlSelfRef.scalerv_core__DOT__imm);
                                            vlSelfRef.scalerv_core__DOT__fmt_b_n 
                                                = (3U 
                                                   & (vlSelfRef.scalerv_core__DOT__imm 
                                                      >> 2U));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    scalerv_core__DOT__u_alu__DOT__ps = VL_MULS_QQQ(64, 
                                                    VL_EXTENDS_QI(64,32, vlSelfRef.scalerv_core__DOT__x1), 
                                                    VL_EXTENDS_QI(64,32, scalerv_core__DOT____Vcellinp__u_alu__b));
    scalerv_core__DOT__u_alu__DOT__pu = ((QData)((IData)(vlSelfRef.scalerv_core__DOT__x1)) 
                                         * (QData)((IData)(scalerv_core__DOT____Vcellinp__u_alu__b)));
    vlSelfRef.scalerv_core__DOT__alu_y = ((8U & (IData)(scalerv_core__DOT__alu_op))
                                           ? ((4U & (IData)(scalerv_core__DOT__alu_op))
                                               ? ((2U 
                                                   & (IData)(scalerv_core__DOT__alu_op))
                                                   ? 0U
                                                   : 
                                                  ((1U 
                                                    & (IData)(scalerv_core__DOT__alu_op))
                                                    ? 0U
                                                    : (IData)(
                                                              (scalerv_core__DOT__u_alu__DOT__pu 
                                                               >> 0x20U))))
                                               : ((2U 
                                                   & (IData)(scalerv_core__DOT__alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(scalerv_core__DOT__alu_op))
                                                    ? (IData)(
                                                              (scalerv_core__DOT__u_alu__DOT__ps 
                                                               >> 0x20U))
                                                    : (IData)(scalerv_core__DOT__u_alu__DOT__ps))
                                                   : 
                                                  ((1U 
                                                    & (IData)(scalerv_core__DOT__alu_op))
                                                    ? 
                                                   (vlSelfRef.scalerv_core__DOT__x1 
                                                    & scalerv_core__DOT____Vcellinp__u_alu__b)
                                                    : 
                                                   (vlSelfRef.scalerv_core__DOT__x1 
                                                    | scalerv_core__DOT____Vcellinp__u_alu__b))))
                                           : ((4U & (IData)(scalerv_core__DOT__alu_op))
                                               ? ((2U 
                                                   & (IData)(scalerv_core__DOT__alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(scalerv_core__DOT__alu_op))
                                                    ? 
                                                   VL_SHIFTRS_III(32,32,5, vlSelfRef.scalerv_core__DOT__x1, 
                                                                  (0x1fU 
                                                                   & scalerv_core__DOT____Vcellinp__u_alu__b))
                                                    : 
                                                   (vlSelfRef.scalerv_core__DOT__x1 
                                                    >> 
                                                    (0x1fU 
                                                     & scalerv_core__DOT____Vcellinp__u_alu__b)))
                                                   : 
                                                  ((1U 
                                                    & (IData)(scalerv_core__DOT__alu_op))
                                                    ? 
                                                   (vlSelfRef.scalerv_core__DOT__x1 
                                                    ^ scalerv_core__DOT____Vcellinp__u_alu__b)
                                                    : 
                                                   (vlSelfRef.scalerv_core__DOT__x1 
                                                    < scalerv_core__DOT____Vcellinp__u_alu__b)))
                                               : ((2U 
                                                   & (IData)(scalerv_core__DOT__alu_op))
                                                   ? 
                                                  ((1U 
                                                    & (IData)(scalerv_core__DOT__alu_op))
                                                    ? 
                                                   VL_LTS_III(32, vlSelfRef.scalerv_core__DOT__x1, scalerv_core__DOT____Vcellinp__u_alu__b)
                                                    : 
                                                   (vlSelfRef.scalerv_core__DOT__x1 
                                                    << 
                                                    (0x1fU 
                                                     & scalerv_core__DOT____Vcellinp__u_alu__b)))
                                                   : 
                                                  ((1U 
                                                    & (IData)(scalerv_core__DOT__alu_op))
                                                    ? 
                                                   (vlSelfRef.scalerv_core__DOT__x1 
                                                    - scalerv_core__DOT____Vcellinp__u_alu__b)
                                                    : 
                                                   (vlSelfRef.scalerv_core__DOT__x1 
                                                    + scalerv_core__DOT____Vcellinp__u_alu__b)))));
    vlSelfRef.scalerv_core__DOT__rec_addr = (vlSelfRef.scalerv_core__DOT__x1 
                                             + (vlSelfRef.scalerv_core__DOT__imm 
                                                * (IData)(vlSelfRef.scalerv_core__DOT__rec_sel)));
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__d 
        = (vlSelfRef.scalerv_core__DOT__cur_sl - vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last
           [vlSelfRef.scalerv_core__DOT__s_bank]);
    vlSelfRef.scalerv_core__DOT__s_pf_ok = (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en
                                            [vlSelfRef.scalerv_core__DOT__s_bank] 
                                            & ((2U 
                                                <= 
                                                vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf
                                                [vlSelfRef.scalerv_core__DOT__s_bank]) 
                                               & (0U 
                                                  != 
                                                  vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride
                                                  [vlSelfRef.scalerv_core__DOT__s_bank])));
    vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__fill 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__s_bank)) 
           & (IData)(scalerv_core__DOT__s_fill));
    vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__fill 
        = ((IData)(vlSelfRef.scalerv_core__DOT__s_bank) 
           & (IData)(scalerv_core__DOT__s_fill));
    vlSelfRef.scalerv_core__DOT__s_pf_addr = (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last
                                              [vlSelfRef.scalerv_core__DOT__s_bank] 
                                              + (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride
                                                 [vlSelfRef.scalerv_core__DOT__s_bank] 
                                                 * (IData)(vlSelfRef.scalerv_core__DOT__pf_i)));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h3e427804__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h70a35026__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcf7ae519__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdb53d1bd__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hacc2ca0b__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf790ca4d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdd587cbb__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6e790608__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_haa2701cd__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1ee6084e__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h31c85e27__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h88e16385__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h2227d2b9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbe044fc2__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hffe90720__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5627b6b3__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd0a0ff94__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7067b662__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf2e26611__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h14791b3c__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_ha505f1f4__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h38a816c9__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h54901e88__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he9f221c4__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h11e3094b__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h47c4fc0d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h82c4913d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd104f040__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb29d922d__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hfec98c89__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he48c2ce8__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd792298a__0 
        = (IData)((0x7fU == (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca))));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nza_lane 
        = ((((((0x80000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                << 0x1eU) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                               ? (0U 
                                                  != 
                                                  (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca)))
                                               : (0U 
                                                  != 
                                                  (0x7fU 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca)))) 
                                             << 0x1fU))) 
               | (0xc0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1dU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca)))) 
                                               << 0x1eU)))) 
              | ((0xe0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1cU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca)))) 
                                               << 0x1dU))) 
                 | (0xf0000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x1bU) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca)))) 
                                                 << 0x1cU))))) 
             | (((0xf8000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x1aU) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca)))) 
                                               << 0x1bU))) 
                 | (0xfc000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x19U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca)))) 
                                                 << 0x1aU)))) 
                | ((0xfe000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x18U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca)))) 
                                                 << 0x19U))) 
                   | (0xff000000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x17U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca)))) 
                                                   << 0x18U)))))) 
            | ((((0xff800000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                  << 0x16U) & (((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca)))) 
                                               << 0x17U))) 
                 | (0xffc00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x15U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca)))) 
                                                 << 0x16U)))) 
                | ((0xffe00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x14U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca)))) 
                                                 << 0x15U))) 
                   | (0xfff00000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x13U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca)))) 
                                                   << 0x14U))))) 
               | (((0xfff80000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                    << 0x12U) & (((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca)))) 
                                                 << 0x13U))) 
                   | (0xfffc0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x11U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca)))) 
                                                   << 0x12U)))) 
                  | ((0xfffe0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                      << 0x10U) & (
                                                   ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca)))) 
                                                   << 0x11U))) 
                     | (0xffff0000U & (((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                                        << 0xfU) & 
                                       (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                          ? (0U != 
                                             (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca)))
                                          : (0U != 
                                             (0x7fU 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca)))) 
                                        << 0x10U))))))) 
           | (((((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                       ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca)))
                       : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca))))) 
                  << 0xfU) | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                               & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                   ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca)))
                                   : (0U != (0x7fU 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca))))) 
                              << 0xeU)) | ((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                             & ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                 ? 
                                                (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca)))
                                                 : 
                                                (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca))))) 
                                            << 0xdU) 
                                           | (((0U 
                                                != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                               & ((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca))))) 
                                              << 0xcU))) 
               | (((((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                     & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                         ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca)))
                         : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca))))) 
                    << 0xbU) | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                 & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                     ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca)))
                                     : (0U != (0x7fU 
                                               & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca))))) 
                                << 0xaU)) | ((((0U 
                                                != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                               & ((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                   ? 
                                                  (0U 
                                                   != 
                                                   (7U 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca)))
                                                   : 
                                                  (0U 
                                                   != 
                                                   (0x7fU 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca))))) 
                                              << 9U) 
                                             | (((0U 
                                                  != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                                                 & ((0U 
                                                     == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                                     ? 
                                                    (0U 
                                                     != 
                                                     (7U 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca)))
                                                     : 
                                                    (0U 
                                                     != 
                                                     (0x7fU 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca))))) 
                                                << 8U)))) 
              | ((((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                      ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca)))
                      : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca)))) 
                    << 7U) | (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca)))
                                : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca)))) 
                              << 6U)) | ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                            ? (0U != 
                                               (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca)))
                                            : (0U != 
                                               (0x7fU 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca)))) 
                                          << 5U) | 
                                         (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                            ? (0U != 
                                               (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca)))
                                            : (0U != 
                                               (0x7fU 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca)))) 
                                          << 4U))) 
                 | (((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca)))
                        : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca)))) 
                      << 3U) | (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? (0U != (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca)))
                                  : (0U != (0x7fU & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca)))) 
                                << 2U)) | ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                              ? (0U 
                                                 != 
                                                 (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca)))
                                              : (0U 
                                                 != 
                                                 (0x7fU 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca)))) 
                                            << 1U) 
                                           | ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                               ? (0U 
                                                  != 
                                                  (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca)))
                                               : (0U 
                                                  != 
                                                  (0x7fU 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca)))))))));
}
