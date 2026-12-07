// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

void Vscalerv_core___024root___ico_sequent__TOP__0(Vscalerv_core___024root* vlSelf);

void Vscalerv_core___024root___eval_ico(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vscalerv_core___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vscalerv_core___024root___ico_sequent__TOP__0(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___ico_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__ir_n = vlSelfRef.scalerv_core__DOT__ir;
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                      >> 3U)))) {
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
    }
}

void Vscalerv_core___024root___eval_triggers__ico(Vscalerv_core___024root* vlSelf);

bool Vscalerv_core___024root___eval_phase__ico(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_phase__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vscalerv_core___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vscalerv_core___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vscalerv_core___024root___eval_act(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vscalerv_core___024root___nba_sequent__TOP__0(Vscalerv_core___024root* vlSelf);
void Vscalerv_core___024root___nba_sequent__TOP__1(Vscalerv_core___024root* vlSelf);
void Vscalerv_core___024root___nba_sequent__TOP__2(Vscalerv_core___024root* vlSelf);
void Vscalerv_core___024root___nba_comb__TOP__0(Vscalerv_core___024root* vlSelf);

void Vscalerv_core___024root___eval_nba(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vscalerv_core___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vscalerv_core___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vscalerv_core___024root___nba_sequent__TOP__2(vlSelf);
        Vscalerv_core___024root___nba_comb__TOP__0(vlSelf);
    }
}

extern const VlWide<32>/*1023:0*/ Vscalerv_core__ConstPool__CONST_hd6b7ba52_0;
extern const VlWide<9>/*287:0*/ Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0;

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__0(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ scalerv_core__DOT__alu_op;
    scalerv_core__DOT__alu_op = 0;
    CData/*0:0*/ scalerv_core__DOT__alu_use_imm;
    scalerv_core__DOT__alu_use_imm = 0;
    IData/*31:0*/ scalerv_core__DOT____Vcellinp__u_alu__b;
    scalerv_core__DOT____Vcellinp__u_alu__b = 0;
    CData/*0:0*/ scalerv_core__DOT__s_touch;
    scalerv_core__DOT__s_touch = 0;
    CData/*0:0*/ scalerv_core__DOT__s_fill;
    scalerv_core__DOT__s_fill = 0;
    IData/*31:0*/ scalerv_core__DOT__s_lk_tag;
    scalerv_core__DOT__s_lk_tag = 0;
    CData/*3:0*/ scalerv_core__DOT__s_lk_idx;
    scalerv_core__DOT__s_lk_idx = 0;
    CData/*3:0*/ scalerv_core__DOT__s_fill_idx;
    scalerv_core__DOT__s_fill_idx = 0;
    QData/*63:0*/ scalerv_core__DOT__u_alu__DOT__ps;
    scalerv_core__DOT__u_alu__DOT__ps = 0;
    QData/*63:0*/ scalerv_core__DOT__u_alu__DOT__pu;
    scalerv_core__DOT__u_alu__DOT__pu = 0;
    CData/*0:0*/ scalerv_core__DOT__u_sau__DOT__hit_a;
    scalerv_core__DOT__u_sau__DOT__hit_a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_sau__DOT__hit_b;
    scalerv_core__DOT__u_sau__DOT__hit_b = 0;
    CData/*0:0*/ scalerv_core__DOT__u_sau__DOT__evr_a;
    scalerv_core__DOT__u_sau__DOT__evr_a = 0;
    CData/*0:0*/ scalerv_core__DOT__u_sau__DOT__evr_b;
    scalerv_core__DOT__u_sau__DOT__evr_b = 0;
    IData/*31:0*/ scalerv_core__DOT__u_sau__DOT__evt_a;
    scalerv_core__DOT__u_sau__DOT__evt_a = 0;
    IData/*31:0*/ scalerv_core__DOT__u_sau__DOT__evt_b;
    scalerv_core__DOT__u_sau__DOT__evt_b = 0;
    CData/*0:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 0;
    CData/*0:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 0;
    CData/*3:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 0;
    CData/*3:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 0;
    CData/*3:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 0;
    CData/*3:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 0;
    IData/*31:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min = 0;
    IData/*31:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min = 0;
    CData/*0:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 0;
    CData/*0:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 0;
    CData/*3:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 0;
    CData/*3:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 0;
    CData/*3:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 0;
    CData/*3:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 0;
    IData/*31:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min = 0;
    IData/*31:0*/ scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min = 0;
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
    CData/*7:0*/ __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__Vfuncout;
    __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__addr;
    __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__addr = 0;
    IData/*19:0*/ __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__r;
    __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__r = 0;
    IData/*31:0*/ __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp;
    __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp = 0;
    IData/*31:0*/ __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp;
    __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_rf__DOT__x__v0;
    __VdlyVal__scalerv_core__DOT__u_rf__DOT__x__v0 = 0;
    CData/*4:0*/ __VdlyDim0__scalerv_core__DOT__u_rf__DOT__x__v0;
    __VdlyDim0__scalerv_core__DOT__u_rf__DOT__x__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_rf__DOT__x__v0;
    __VdlySet__scalerv_core__DOT__u_rf__DOT__x__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_rf__DOT__x__v1;
    __VdlySet__scalerv_core__DOT__u_rf__DOT__x__v1 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v1;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v1 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v2;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v2;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v3;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v3 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v1;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v16;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v16 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v17;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v17 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v18;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v18 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v19;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v19 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v20;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v20 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v21;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v21 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v22;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v22 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v23;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v23 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v24;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v24 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v25;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v25 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v26;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v26 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v27;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v27 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v28;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v28 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v29;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v29 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v30;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v30 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v31;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v31 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v32;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v32 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v32;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v32 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v33;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v33 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v33;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v33 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v32;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v32 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v32;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v32 = 0;
    CData/*0:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v34;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v34 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v34;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v34 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v35;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v35 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v35;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v35 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v33;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v33 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v2;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v2 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v1;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v1 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v2;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v2;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v3;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v3 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v1;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v16;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v16 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v17;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v17 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v18;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v18 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v19;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v19 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v20;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v20 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v21;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v21 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v22;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v22 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v23;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v23 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v24;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v24 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v25;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v25 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v26;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v26 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v27;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v27 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v28;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v28 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v29;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v29 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v30;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v30 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v31;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v31 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v32;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v32 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v32;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v32 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v33;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v33 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v33;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v33 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v32;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v32 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v32;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v32 = 0;
    CData/*0:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v34;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v34 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v34;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v34 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v35;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v35 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v35;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v35 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v33;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v33 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1 = 0;
    CData/*3:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v2;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v2 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0 = 0;
    CData/*0:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v1;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v1 = 0;
    CData/*7:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v0 = 0;
    CData/*7:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v0;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v0 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v1 = 0;
    CData/*7:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v1;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v1 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v2;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v2 = 0;
    CData/*7:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v2;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v2 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v1 = 0;
    CData/*7:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v1;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v1 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v2;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v2 = 0;
    CData/*7:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v2;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v2 = 0;
    CData/*7:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v3;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v3 = 0;
    CData/*7:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v3;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v3 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v2;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v2 = 0;
    CData/*0:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v4;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v4 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v4;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v4 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v5;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v5 = 0;
    CData/*0:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v0 = 0;
    CData/*0:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v2;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v2 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v0 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v0 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v1 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v1 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v2;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v2;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v2 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v2;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v2 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v3;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v3 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v3;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v3 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4 = 0;
    CData/*0:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4 = 0;
    CData/*0:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v4;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v4 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5 = 0;
    CData/*0:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5 = 0;
    CData/*1:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6 = 0;
    CData/*0:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5 = 0;
    CData/*0:0*/ __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5;
    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v6;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v6 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v0;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v0;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v0 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v1;
    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v2;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v2 = 0;
    // Body
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v4 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v5 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v2 = 0U;
    __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp 
        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp;
    __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp 
        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v3 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v3 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v32 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v33 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v35 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v32 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v33 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v35 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v16 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v17 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v18 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v19 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v20 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v21 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v22 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v23 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v24 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v25 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v26 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v27 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v28 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v29 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v30 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v31 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v32 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v33 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v16 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v17 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v18 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v19 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v20 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v21 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v22 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v23 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v24 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v25 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v26 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v27 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v28 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v29 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v30 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v31 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v32 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v33 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5 = 0U;
    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v6 = 0U;
    __VdlySet__scalerv_core__DOT__u_rf__DOT__x__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_rf__DOT__x__v1 = 0U;
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.scalerv_core__DOT__s_cfg_we) {
            if ((8U & vlSelfRef.scalerv_core__DOT__imm)) {
                vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n = 0U;
                while (VL_GTS_III(32, 0x100U, vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n)) {
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v0 
                        = (0xffU & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n);
                    vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a.enqueue(2U, (IData)(__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v0));
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v0 
                        = (0xffU & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n);
                    vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b.enqueue(2U, (IData)(__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v0));
                    vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n 
                        = ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n);
                }
            }
        } else if (vlSelfRef.scalerv_core__DOT__s_inv_all) {
            vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n = 2U;
        }
        if (((IData)(vlSelfRef.scalerv_core__DOT__s_bank)
              ? (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__evv_b)
              : (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__evv_a))) {
            if (vlSelfRef.scalerv_core__DOT__s_bank) {
                if (((IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_pred__tr_reused) 
                     & (3U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b
                        [vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx]))) {
                    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v1 
                        = (3U & ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b
                                 [vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx]));
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v1 
                        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx;
                    vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b.enqueue(__VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v1, (IData)(__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v1));
                }
                if (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_pred__tr_reused)) 
                     & (0U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b
                        [vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx]))) {
                    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v2 
                        = (3U & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b
                                 [vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx] 
                                 - (IData)(1U)));
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v2 
                        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx;
                    vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b.enqueue(__VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v2, (IData)(__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v2));
                }
            } else {
                if (((IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_pred__tr_reused) 
                     & (3U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a
                        [vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx]))) {
                    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v1 
                        = (3U & ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a
                                 [vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx]));
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v1 
                        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx;
                    vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a.enqueue(__VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v1, (IData)(__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v1));
                }
                if (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_pred__tr_reused)) 
                     & (0U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a
                        [vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx]))) {
                    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v2 
                        = (3U & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a
                                 [vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx] 
                                 - (IData)(1U)));
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v2 
                        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx;
                    vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a.enqueue(__VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v2, (IData)(__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v2));
                }
            }
        }
    } else {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n = 0U;
        while (VL_GTS_III(32, 0x100U, vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n)) {
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v3 
                = (0xffU & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n);
            vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a.enqueue(2U, (IData)(__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a__v3));
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v3 
                = (0xffU & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n);
            vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b.enqueue(2U, (IData)(__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b__v3));
            vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n 
                = ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n);
        }
    }
    vlSelfRef.error = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__error_n));
    if (vlSelfRef.rst_n) {
        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__touch)))) {
            if (vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__fill) {
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0 
                    = vlSelfRef.scalerv_core__DOT__s_fill_scale;
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0 = 1U;
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)))) {
                    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0 
                        = vlSelfRef.scalerv_core__DOT__s_fill_tag;
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0 
                        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a;
                    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0 = 1U;
                }
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__touch)))) {
            if (vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__fill) {
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0 
                    = vlSelfRef.scalerv_core__DOT__s_fill_scale;
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0 = 1U;
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)))) {
                    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0 
                        = vlSelfRef.scalerv_core__DOT__s_fill_tag;
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0 
                        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b;
                    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0 = 1U;
                }
            }
        }
        if (vlSelfRef.scalerv_core__DOT__s_cfg_we) {
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v0 
                = vlSelfRef.scalerv_core__DOT__x1;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v0 = 1U;
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v1 
                = vlSelfRef.scalerv_core__DOT__x2;
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v0 
                = (1U & vlSelfRef.scalerv_core__DOT__imm);
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v0 = 1U;
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v1 
                = (1U & (vlSelfRef.scalerv_core__DOT__imm 
                         >> 1U));
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v0 = 1U;
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v0 
                = vlSelfRef.scalerv_core__DOT__x1;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v0 = 1U;
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v0 
                = ((0U != vlSelfRef.scalerv_core__DOT__x1)
                    ? 3U : 0U);
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v1 
                = vlSelfRef.scalerv_core__DOT__x2;
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v1 
                = ((0U != vlSelfRef.scalerv_core__DOT__x2)
                    ? 3U : 0U);
            if ((0U != (7U & (vlSelfRef.scalerv_core__DOT__imm 
                              >> 4U)))) {
                vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__depth 
                    = (7U & (vlSelfRef.scalerv_core__DOT__imm 
                             >> 4U));
            }
        } else if (vlSelfRef.scalerv_core__DOT__s_inv_all) {
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v2 = 1U;
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v2 
                = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint
                [0U];
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v2 = 1U;
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v2 
                = ((0U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint
                    [0U]) ? 3U : 0U);
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v3 
                = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint
                [1U];
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v3 
                = ((0U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint
                    [1U]) ? 3U : 0U);
        } else if (vlSelfRef.scalerv_core__DOT__s_obs) {
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v4 
                = vlSelfRef.scalerv_core__DOT__s_bank;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v4 = 1U;
            if (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has
                [vlSelfRef.scalerv_core__DOT__s_bank]) {
                if ((0U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint
                     [vlSelfRef.scalerv_core__DOT__s_bank])) {
                    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4 
                        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint
                        [vlSelfRef.scalerv_core__DOT__s_bank];
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4 
                        = vlSelfRef.scalerv_core__DOT__s_bank;
                    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4 = 1U;
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v4 
                        = vlSelfRef.scalerv_core__DOT__s_bank;
                } else if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__d 
                             == vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride
                             [vlSelfRef.scalerv_core__DOT__s_bank]) 
                            & (0U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__d))) {
                    if ((3U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf
                         [vlSelfRef.scalerv_core__DOT__s_bank])) {
                        __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5 
                            = (3U & ((IData)(1U) + 
                                     vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf
                                     [vlSelfRef.scalerv_core__DOT__s_bank]));
                        __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5 
                            = vlSelfRef.scalerv_core__DOT__s_bank;
                        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5 = 1U;
                    }
                } else {
                    if ((0U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf
                         [vlSelfRef.scalerv_core__DOT__s_bank])) {
                        __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6 
                            = (3U & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf
                                     [vlSelfRef.scalerv_core__DOT__s_bank] 
                                     - (IData)(1U)));
                        __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6 
                            = vlSelfRef.scalerv_core__DOT__s_bank;
                        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6 = 1U;
                    }
                    if ((1U >= vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf
                         [vlSelfRef.scalerv_core__DOT__s_bank])) {
                        __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5 
                            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__d;
                        __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5 
                            = vlSelfRef.scalerv_core__DOT__s_bank;
                        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5 = 1U;
                    }
                }
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.halted)))) {
            vlSelfRef.cycle_count = ((IData)(1U) + vlSelfRef.cycle_count);
        }
        if (vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__touch) {
            if ((3U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses
                 [vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a])) {
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0 
                    = (3U & ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses
                             [vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a]));
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0 = 1U;
            }
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0 
                = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp;
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0 
                = vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0 = 1U;
            __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp 
                = ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp);
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v32 
                = vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v32 = 1U;
        } else if (vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__fill) {
            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)))) {
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1 
                    = ((IData)(vlSelfRef.scalerv_core__DOT__s_fill_demand)
                        ? 1U : 0U);
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1 = 1U;
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp;
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1 = 1U;
                __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp 
                    = ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp);
            }
            if (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match) {
                if (vlSelfRef.scalerv_core__DOT__s_fill_busy) {
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v33 
                        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a;
                    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v33 = 1U;
                }
            } else {
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v32 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v32 = 1U;
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v34 
                    = vlSelfRef.scalerv_core__DOT__s_fill_busy;
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v34 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a;
            }
        }
        if (vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__touch) {
            if ((3U != vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses
                 [vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b])) {
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0 
                    = (3U & ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses
                             [vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b]));
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0 = 1U;
            }
            __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0 
                = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp;
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0 
                = vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0 = 1U;
            __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp 
                = ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp);
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v32 
                = vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v32 = 1U;
        } else if (vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__fill) {
            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)))) {
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1 
                    = ((IData)(vlSelfRef.scalerv_core__DOT__s_fill_demand)
                        ? 1U : 0U);
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1 = 1U;
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp;
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1 = 1U;
                __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp 
                    = ((IData)(1U) + vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp);
            }
            if (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match) {
                if (vlSelfRef.scalerv_core__DOT__s_fill_busy) {
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v33 
                        = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b;
                    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v33 = 1U;
                }
            } else {
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v32 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b;
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v32 = 1U;
                __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v34 
                    = vlSelfRef.scalerv_core__DOT__s_fill_busy;
                __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v34 
                    = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b;
            }
        }
        if (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__q_reuse_a)) 
             & (IData)(vlSelfRef.scalerv_core__DOT__bc_release))) {
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v2 
                = vlSelfRef.scalerv_core__DOT__bc_idx_a;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v2 = 1U;
        }
        if (((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__q_reuse_b)) 
             & (IData)(vlSelfRef.scalerv_core__DOT__bc_release))) {
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v2 
                = vlSelfRef.scalerv_core__DOT__bc_idx_b;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v2 = 1U;
        }
        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__s_cfg_we)))) {
            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__s_inv_all)))) {
                if (vlSelfRef.scalerv_core__DOT__s_obs) {
                    __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0 
                        = vlSelfRef.scalerv_core__DOT__cur_sl;
                    __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0 
                        = vlSelfRef.scalerv_core__DOT__s_bank;
                    __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0 = 1U;
                }
            }
        }
        if (vlSelfRef.scalerv_core__DOT__s_inv_all) {
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v0 = 1U;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v0 = 1U;
        } else if (vlSelfRef.scalerv_core__DOT__s_inv_range) {
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [0U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [0U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v16 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [1U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [1U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [1U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v17 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [2U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [2U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [2U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v18 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [3U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [3U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [3U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v19 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [4U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [4U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [4U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v20 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [5U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [5U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [5U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v21 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [6U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [6U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [6U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v22 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [7U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [7U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [7U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v23 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [8U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [8U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [8U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v24 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [9U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                          [9U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [9U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v25 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xaU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                            [0xaU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [0xaU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v26 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xbU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                            [0xbU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [0xbU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v27 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xcU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                            [0xcU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [0xcU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v28 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xdU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                            [0xdU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [0xdU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v29 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xeU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                            [0xeU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [0xeU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v30 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xfU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                            [0xfU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                    [0xfU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v31 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [0U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [0U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v16 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [1U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [1U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [1U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v17 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [2U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [2U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [2U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v18 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [3U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [3U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [3U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v19 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [4U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [4U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [4U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v20 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [5U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [5U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [5U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v21 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [6U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [6U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [6U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v22 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [7U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [7U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [7U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v23 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [8U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [8U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [8U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v24 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [9U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                          [9U] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [9U] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v25 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xaU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                            [0xaU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [0xaU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v26 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xbU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                            [0xbU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [0xbU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v27 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xcU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                            [0xcU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [0xcU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v28 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xdU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                            [0xdU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [0xdU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v29 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xeU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                            [0xeU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [0xeU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v30 = 1U;
            }
            if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xfU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                            [0xfU] >= vlSelfRef.scalerv_core__DOT__s_inv_lo)) 
                 & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                    [0xfU] < vlSelfRef.scalerv_core__DOT__s_inv_hi))) {
                __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v31 = 1U;
            }
        }
        if (vlSelfRef.scalerv_core__DOT__bc_release) {
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v35 
                = vlSelfRef.scalerv_core__DOT__bc_idx_a;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v35 = 1U;
            __VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v35 
                = vlSelfRef.scalerv_core__DOT__bc_idx_b;
            __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v35 = 1U;
        }
        if (((IData)(vlSelfRef.scalerv_core__DOT__rf_we) 
             & (0U != (0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                >> 7U))))) {
            __VdlyVal__scalerv_core__DOT__u_rf__DOT__x__v0 
                = vlSelfRef.scalerv_core__DOT__rf_wd;
            __VdlyDim0__scalerv_core__DOT__u_rf__DOT__x__v0 
                = (0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                            >> 7U));
            __VdlySet__scalerv_core__DOT__u_rf__DOT__x__v0 = 1U;
        }
        vlSelfRef.instret = vlSelfRef.scalerv_core__DOT__instret_n;
        vlSelfRef.scalerv_core__DOT__oscale = vlSelfRef.scalerv_core__DOT__oscale_n;
        vlSelfRef.scalerv_core__DOT__idx_b = vlSelfRef.scalerv_core__DOT__idx_b_n;
        vlSelfRef.scalerv_core__DOT__idx_a = vlSelfRef.scalerv_core__DOT__idx_a_n;
        vlSelfRef.scalerv_core__DOT__pc = vlSelfRef.scalerv_core__DOT__pc_n;
        vlSelfRef.scalerv_core__DOT__qbuf[0U] = vlSelfRef.scalerv_core__DOT__qbuf_n[0U];
        vlSelfRef.scalerv_core__DOT__qbuf[1U] = vlSelfRef.scalerv_core__DOT__qbuf_n[1U];
        vlSelfRef.scalerv_core__DOT__qbuf[2U] = vlSelfRef.scalerv_core__DOT__qbuf_n[2U];
        vlSelfRef.scalerv_core__DOT__qbuf[3U] = vlSelfRef.scalerv_core__DOT__qbuf_n[3U];
        vlSelfRef.scalerv_core__DOT__qbuf[4U] = vlSelfRef.scalerv_core__DOT__qbuf_n[4U];
        vlSelfRef.scalerv_core__DOT__qbuf[5U] = vlSelfRef.scalerv_core__DOT__qbuf_n[5U];
        vlSelfRef.scalerv_core__DOT__qbuf[6U] = vlSelfRef.scalerv_core__DOT__qbuf_n[6U];
        vlSelfRef.scalerv_core__DOT__qbuf[7U] = vlSelfRef.scalerv_core__DOT__qbuf_n[7U];
        vlSelfRef.scalerv_core__DOT__qbuf[8U] = vlSelfRef.scalerv_core__DOT__qbuf_n[8U];
        vlSelfRef.scalerv_core__DOT__qbuf[9U] = vlSelfRef.scalerv_core__DOT__qbuf_n[9U];
        vlSelfRef.scalerv_core__DOT__qbuf[0xaU] = vlSelfRef.scalerv_core__DOT__qbuf_n[0xaU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xbU] = vlSelfRef.scalerv_core__DOT__qbuf_n[0xbU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xcU] = vlSelfRef.scalerv_core__DOT__qbuf_n[0xcU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xdU] = vlSelfRef.scalerv_core__DOT__qbuf_n[0xdU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xeU] = vlSelfRef.scalerv_core__DOT__qbuf_n[0xeU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xfU] = vlSelfRef.scalerv_core__DOT__qbuf_n[0xfU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x10U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x10U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x11U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x11U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x12U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x12U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x13U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x13U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x14U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x14U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x15U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x15U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x16U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x16U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x17U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x17U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x18U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x18U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x19U] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x19U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1aU] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x1aU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1bU] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x1bU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1cU] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x1cU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1dU] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x1dU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1eU] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x1eU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1fU] = 
            vlSelfRef.scalerv_core__DOT__qbuf_n[0x1fU];
        vlSelfRef.scalerv_core__DOT__ls_addr = vlSelfRef.scalerv_core__DOT__ls_addr_n;
        vlSelfRef.scalerv_core__DOT__pf_cur = vlSelfRef.scalerv_core__DOT__pf_cur_n;
        vlSelfRef.scalerv_core__DOT__pf_i = vlSelfRef.scalerv_core__DOT__pf_i_n;
        vlSelfRef.scalerv_core__DOT__sl_addr_b = vlSelfRef.scalerv_core__DOT__sl_addr_b_n;
        vlSelfRef.scalerv_core__DOT__sl_addr_a = vlSelfRef.scalerv_core__DOT__sl_addr_a_n;
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_sum 
                = (((QData)((IData)((7U & (- (IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t5 
                                                                 >> 0x2cU)))))))) 
                    << 0x2dU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t5);
        }
    } else {
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v1 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v1 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v2 = 1U;
        vlSelfRef.cycle_count = 0U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v2 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v5 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v2 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v2 = 1U;
        __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v3 = 1U;
        __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v3 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v1 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v1 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v1 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v33 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v33 = 1U;
        __VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v6 = 1U;
        __VdlySet__scalerv_core__DOT__u_rf__DOT__x__v1 = 1U;
        vlSelfRef.instret = 0U;
        vlSelfRef.scalerv_core__DOT__oscale = 0U;
        vlSelfRef.scalerv_core__DOT__idx_b = 0U;
        vlSelfRef.scalerv_core__DOT__idx_a = 0U;
        vlSelfRef.scalerv_core__DOT__pc = 0U;
        vlSelfRef.scalerv_core__DOT__qbuf[0U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0U];
        vlSelfRef.scalerv_core__DOT__qbuf[1U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[1U];
        vlSelfRef.scalerv_core__DOT__qbuf[2U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[2U];
        vlSelfRef.scalerv_core__DOT__qbuf[3U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[3U];
        vlSelfRef.scalerv_core__DOT__qbuf[4U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[4U];
        vlSelfRef.scalerv_core__DOT__qbuf[5U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[5U];
        vlSelfRef.scalerv_core__DOT__qbuf[6U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[6U];
        vlSelfRef.scalerv_core__DOT__qbuf[7U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[7U];
        vlSelfRef.scalerv_core__DOT__qbuf[8U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[8U];
        vlSelfRef.scalerv_core__DOT__qbuf[9U] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[9U];
        vlSelfRef.scalerv_core__DOT__qbuf[0xaU] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0xaU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xbU] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0xbU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xcU] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0xcU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xdU] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0xdU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xeU] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0xeU];
        vlSelfRef.scalerv_core__DOT__qbuf[0xfU] = Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0xfU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x10U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x10U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x11U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x11U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x12U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x12U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x13U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x13U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x14U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x14U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x15U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x15U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x16U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x16U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x17U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x17U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x18U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x18U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x19U] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x19U];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1aU] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x1aU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1bU] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x1bU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1cU] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x1cU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1dU] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x1dU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1eU] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x1eU];
        vlSelfRef.scalerv_core__DOT__qbuf[0x1fU] = 
            Vscalerv_core__ConstPool__CONST_hd6b7ba52_0[0x1fU];
        vlSelfRef.scalerv_core__DOT__ls_addr = 0U;
        vlSelfRef.scalerv_core__DOT__pf_cur = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__depth = 4U;
        vlSelfRef.scalerv_core__DOT__pf_i = 0U;
        vlSelfRef.scalerv_core__DOT__sl_addr_b = 0U;
        vlSelfRef.scalerv_core__DOT__sl_addr_a = 0U;
    }
    vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b.commit(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b);
    vlSelfRef.__VdlyCommitQueuescalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a.commit(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a);
    vlSelfRef.scalerv_core__DOT__d_done = ((IData)(vlSelfRef.rst_n) 
                                           && (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_valid));
    vlSelfRef.scalerv_core__DOT__sl_bank = ((IData)(vlSelfRef.rst_n) 
                                            && (IData)(vlSelfRef.scalerv_core__DOT__sl_bank_n));
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl__v1) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl__v1) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en[0U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v0;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en[1U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en__v2) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en[0U] = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en[1U] = 1U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses__v2) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses__v2) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[0xfU] = 0U;
    }
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp 
        = __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp;
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v2) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v2] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru__v3) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[0xfU] = 0U;
    }
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp 
        = __Vdly__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp;
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v2) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v2] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru__v3) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last__v1) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last[1U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v32) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v32] = 1U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v33) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v33] = 1U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v35) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v35] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag__v1) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xfU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v16) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v17) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[1U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v18) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[2U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v19) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[3U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v20) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[4U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v21) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[5U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v22) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[6U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v23) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[7U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v24) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[8U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v25) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[9U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v26) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xaU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v27) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xbU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v28) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xcU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v29) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xdU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v30) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xeU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v31) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xfU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v32) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v32] = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v34] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy__v34;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld__v33) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[0xfU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v32) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v32] = 1U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v33) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v33] = 1U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v35) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v35] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag__v1) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xfU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v16) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v17) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[1U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v18) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[2U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v19) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[3U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v20) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[4U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v21) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[5U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v22) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[6U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v23) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[7U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v24) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[8U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v25) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[9U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v26) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xaU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v27) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xbU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v28) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xcU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v29) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xdU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v30) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xeU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v31) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xfU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v32) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v32] = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v34] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy__v34;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld__v33) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[0xfU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[0xfU] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint[0U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v0;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint[1U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint__v2) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint[1U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has[1U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v2) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has[1U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v4) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v4] = 1U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has__v5) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has[1U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v5;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v6;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v0) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride[0U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v0;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[0U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v0;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride[1U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v1;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[1U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v2) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride[0U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v2;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[0U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v2;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride[1U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v3;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[1U] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v3;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v4;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf__v4] = 3U;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride[__VdlyDim0__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5] 
            = __VdlyVal__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v5;
    }
    if (__VdlySet__scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride__v6) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[1U] = 0U;
    }
    if (__VdlySet__scalerv_core__DOT__u_rf__DOT__x__v0) {
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[__VdlyDim0__scalerv_core__DOT__u_rf__DOT__x__v0] 
            = __VdlyVal__scalerv_core__DOT__u_rf__DOT__x__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_rf__DOT__x__v1) {
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[1U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[2U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[3U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[4U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[5U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[6U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[7U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[8U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[9U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0xaU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0xbU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0xcU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0xdU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0xeU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0xfU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x10U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x11U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x12U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x13U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x14U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x15U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x16U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x17U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x18U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x19U] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x1aU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x1bU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x1cU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x1dU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x1eU] = 0U;
        vlSelfRef.scalerv_core__DOT__u_rf__DOT__x[0x1fU] = 0U;
    }
    vlSelfRef.halted = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__halted_n));
    vlSelfRef.imem_addr = vlSelfRef.scalerv_core__DOT__pc;
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_pos 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__pos_c;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_neg 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__neg_c;
        }
    }
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__neg_c 
        = (1U & (IData)((vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_sum 
                         >> 0x2fU)));
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__negsum_c 
        = (0xffffffffffffULL & (- vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_sum));
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_mag 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__mag_c;
        }
    }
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
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__prod_c;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_X 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__X_3a;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_ex 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ex_3a;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_Y 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__Y_3a;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_e 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_3b;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_S 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__S_3b;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_lz 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__lz_3b;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_valid) {
            vlSelfRef.scalerv_core__DOT__d_result = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__res_c;
        }
    } else {
        vlSelfRef.scalerv_core__DOT__d_result = 0U;
    }
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_valid 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_valid));
    if (vlSelfRef.rst_n) {
        vlSelfRef.scalerv_core__DOT__l_done = 0U;
        if (vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__active) {
            if (vlSelfRef.dmem_ready) {
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__we_q)))) {
                    vlSelfRef.scalerv_core__DOT__u_vlsu__DOT____Vlvbound_h791067b6__0 
                        = vlSelfRef.dmem_rdata;
                    if ((0x107U >= (0x1ffU & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt), 3U)))) {
                        VL_ASSIGNSEL_WI(264,8,(0x1ffU 
                                               & VL_SHIFTL_III(9,32,32, (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt), 3U)), vlSelfRef.scalerv_core__DOT__l_rdata, vlSelfRef.scalerv_core__DOT__u_vlsu__DOT____Vlvbound_h791067b6__0);
                    }
                }
                if (((0x3fU & ((IData)(1U) + (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt))) 
                     == (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__len))) {
                    vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__active = 0U;
                    vlSelfRef.scalerv_core__DOT__l_done = 1U;
                } else {
                    vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt 
                        = (0x3fU & ((IData)(1U) + (IData)(vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt)));
                }
            }
        } else if (vlSelfRef.scalerv_core__DOT__c_valid) {
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__active = 1U;
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__we_q 
                = vlSelfRef.scalerv_core__DOT__c_we;
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__base 
                = vlSelfRef.scalerv_core__DOT__c_addr;
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__len 
                = vlSelfRef.scalerv_core__DOT__c_len;
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt = 0U;
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[0U] 
                = vlSelfRef.scalerv_core__DOT__c_wdata[0U];
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[1U] 
                = vlSelfRef.scalerv_core__DOT__c_wdata[1U];
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[2U] 
                = vlSelfRef.scalerv_core__DOT__c_wdata[2U];
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[3U] 
                = vlSelfRef.scalerv_core__DOT__c_wdata[3U];
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[4U] 
                = vlSelfRef.scalerv_core__DOT__c_wdata[4U];
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[5U] 
                = vlSelfRef.scalerv_core__DOT__c_wdata[5U];
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[6U] 
                = vlSelfRef.scalerv_core__DOT__c_wdata[6U];
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[7U] 
                = vlSelfRef.scalerv_core__DOT__c_wdata[7U];
            vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[8U] 
                = vlSelfRef.scalerv_core__DOT__c_wdata[8U];
            vlSelfRef.scalerv_core__DOT__l_rdata[0U] 
                = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[0U];
            vlSelfRef.scalerv_core__DOT__l_rdata[1U] 
                = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[1U];
            vlSelfRef.scalerv_core__DOT__l_rdata[2U] 
                = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[2U];
            vlSelfRef.scalerv_core__DOT__l_rdata[3U] 
                = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[3U];
            vlSelfRef.scalerv_core__DOT__l_rdata[4U] 
                = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[4U];
            vlSelfRef.scalerv_core__DOT__l_rdata[5U] 
                = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[5U];
            vlSelfRef.scalerv_core__DOT__l_rdata[6U] 
                = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[6U];
            vlSelfRef.scalerv_core__DOT__l_rdata[7U] 
                = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[7U];
            vlSelfRef.scalerv_core__DOT__l_rdata[8U] 
                = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[8U];
        }
    } else {
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__active = 0U;
        vlSelfRef.scalerv_core__DOT__l_done = 0U;
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__cnt = 0U;
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__len = 0U;
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__base = 0U;
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__we_q = 0U;
        vlSelfRef.scalerv_core__DOT__l_rdata[0U] = 
            Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[0U];
        vlSelfRef.scalerv_core__DOT__l_rdata[1U] = 
            Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[1U];
        vlSelfRef.scalerv_core__DOT__l_rdata[2U] = 
            Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[2U];
        vlSelfRef.scalerv_core__DOT__l_rdata[3U] = 
            Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[3U];
        vlSelfRef.scalerv_core__DOT__l_rdata[4U] = 
            Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[4U];
        vlSelfRef.scalerv_core__DOT__l_rdata[5U] = 
            Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[5U];
        vlSelfRef.scalerv_core__DOT__l_rdata[6U] = 
            Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[6U];
        vlSelfRef.scalerv_core__DOT__l_rdata[7U] = 
            Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[7U];
        vlSelfRef.scalerv_core__DOT__l_rdata[8U] = 
            Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[8U];
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[0U] 
            = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[0U];
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[1U] 
            = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[1U];
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[2U] 
            = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[2U];
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[3U] 
            = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[3U];
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[4U] 
            = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[4U];
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[5U] 
            = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[5U];
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[6U] 
            = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[6U];
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[7U] 
            = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[7U];
        vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__wbuf[8U] 
            = Vscalerv_core__ConstPool__CONST_h2a0d1dfa_0[8U];
    }
    vlSelfRef.dmem_req = vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__active;
    vlSelfRef.dmem_we = vlSelfRef.scalerv_core__DOT__u_vlsu__DOT__we_q;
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
    vlSelfRef.scalerv_core__DOT__cur_sl = ((IData)(vlSelfRef.scalerv_core__DOT__sl_bank)
                                            ? vlSelfRef.scalerv_core__DOT__sl_addr_b
                                            : vlSelfRef.scalerv_core__DOT__sl_addr_a);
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
    if (vlSelfRef.rst_n) {
        vlSelfRef.scalerv_core__DOT__q_cnt = vlSelfRef.scalerv_core__DOT__q_cnt_n;
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_acc_val 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_acc_val;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sp_v 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_sp_v;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sp_y 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_sp_y;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sx 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_sx;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_is_sub 
                = (1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_same_s)));
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_exp 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_exp;
        }
    } else {
        vlSelfRef.scalerv_core__DOT__q_cnt = 0U;
    }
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
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_nan 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_nan;
        }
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
    vlSelfRef.scalerv_core__DOT__s_obs = 0U;
    vlSelfRef.scalerv_core__DOT__s_fill_demand = 0U;
    vlSelfRef.scalerv_core__DOT__s_fill_busy = 0U;
    vlSelfRef.scalerv_core__DOT__s_fill_scale = (0xffU 
                                                 & vlSelfRef.scalerv_core__DOT__l_rdata[0U]);
    scalerv_core__DOT__s_fill = 0U;
    vlSelfRef.scalerv_core__DOT__state = ((IData)(vlSelfRef.rst_n)
                                           ? (IData)(vlSelfRef.scalerv_core__DOT__state_n)
                                           : 0U);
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
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_skip 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_skip;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_bf16 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_bf16;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_start 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_start;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_acc 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_acc;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_acc_val 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_sp_v 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_v_3a;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_sp_y 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_sx 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sx_3a;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_same_s 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__same_s_3a;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_skip 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_skip;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_exp 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_exp;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_nan 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_nan;
        }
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
        }
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            vlSelfRef.scalerv_core__DOT__s_fill_scale 
                                = (0xffU & vlSelfRef.scalerv_core__DOT__l_rdata[0U]);
                            scalerv_core__DOT__s_fill = 1U;
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__s_fill_scale 
                            = vlSelfRef.scalerv_core__DOT__oscale;
                        scalerv_core__DOT__s_fill = 1U;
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
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_bf16 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_bf16;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_skip 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_skip;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_bf16 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_bf16;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_start 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_start;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_acc 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_acc;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_skip 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_skip;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_bf16 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_bf16;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_start 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_start;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_acc 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_acc;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_skip 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_skip;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_bf16 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_bf16;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_exp 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_exp;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_nan 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_nan;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_start 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_start;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_acc 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_acc;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_skip 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_skip;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_bf16 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_bf16;
        }
        if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_exp 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_exp;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_nan 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_nan;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_start 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_start;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_acc 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_acc;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_skip 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_skip;
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_bf16 
                = vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_bf16;
        }
        if (vlSelfRef.scalerv_core__DOT__d_valid) {
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_exp 
                = (0x1ffU & ((IData)(vlSelfRef.scalerv_core__DOT__d_sa) 
                             + (IData)(vlSelfRef.scalerv_core__DOT__d_sb)));
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_nan 
                = ((0xffU == (IData)(vlSelfRef.scalerv_core__DOT__d_sa)) 
                   | (0xffU == (IData)(vlSelfRef.scalerv_core__DOT__d_sb)));
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_start 
                = (1U & (vlSelfRef.scalerv_core__DOT__ir 
                         >> 0x1eU));
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_acc 
                = (((0U == (0x1fU & VL_SHIFTL_III(8,8,32, 
                                                  (7U 
                                                   & (vlSelfRef.scalerv_core__DOT__ir 
                                                      >> 0xcU)), 5U)))
                     ? 0U : (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                             [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                        >> 7U))][(((IData)(0x1fU) 
                                                   + 
                                                   (0xffU 
                                                    & VL_SHIFTL_III(8,8,32, 
                                                                    (7U 
                                                                     & (vlSelfRef.scalerv_core__DOT__ir 
                                                                        >> 0xcU)), 5U))) 
                                                  >> 5U)] 
                             << ((IData)(0x20U) - (0x1fU 
                                                   & VL_SHIFTL_III(8,8,32, 
                                                                   (7U 
                                                                    & (vlSelfRef.scalerv_core__DOT__ir 
                                                                       >> 0xcU)), 5U))))) 
                   | (vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs
                      [(0x1fU & (vlSelfRef.scalerv_core__DOT__ir 
                                 >> 7U))][(7U & (VL_SHIFTL_III(8,8,32, 
                                                               (7U 
                                                                & (vlSelfRef.scalerv_core__DOT__ir 
                                                                   >> 0xcU)), 5U) 
                                                 >> 5U))] 
                      >> (0x1fU & VL_SHIFTL_III(8,8,32, 
                                                (7U 
                                                 & (vlSelfRef.scalerv_core__DOT__ir 
                                                    >> 0xcU)), 5U))));
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_skip 
                = (1U & (~ ((0U != vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nza_lane) 
                            & (0U != vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nzb_lane))));
            vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_bf16 
                = vlSelfRef.scalerv_core__DOT__acc_bf16;
        }
        vlSelfRef.scalerv_core__DOT__ir = vlSelfRef.scalerv_core__DOT__ir_n;
    } else {
        vlSelfRef.scalerv_core__DOT__ir = 0x13U;
    }
    vlSelfRef.scalerv_core__DOT__s_fill_tag = vlSelfRef.scalerv_core__DOT__cur_sl;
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
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_valid 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_valid));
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
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_valid 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_valid));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_valid 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_valid));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_valid 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_valid));
    vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_valid 
        = ((IData)(vlSelfRef.rst_n) && (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_valid));
    vlSelfRef.scalerv_core__DOT__bc_release = 0U;
    vlSelfRef.scalerv_core__DOT__ir_n = vlSelfRef.scalerv_core__DOT__ir;
    vlSelfRef.scalerv_core__DOT__ls_len = ((0U == (3U 
                                                   & (vlSelfRef.scalerv_core__DOT__ir 
                                                      >> 0xcU)))
                                            ? 1U : 
                                           ((1U == 
                                             (3U & 
                                              (vlSelfRef.scalerv_core__DOT__ir 
                                               >> 0xcU)))
                                             ? 2U : 4U));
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
    vlSelfRef.scalerv_core__DOT__imm = 0U;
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
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            vlSelfRef.scalerv_core__DOT__s_fill_tag 
                                = vlSelfRef.scalerv_core__DOT__ls_addr;
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__s_fill_tag 
                            = vlSelfRef.scalerv_core__DOT__ls_addr;
                    }
                }
            }
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__d_done) {
                            vlSelfRef.scalerv_core__DOT__bc_release 
                                = (1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                                            >> 0x1fU)));
                        }
                    }
                }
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
                      >> 3U)))) {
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
    vlSelfRef.scalerv_core__DOT__bc_valid = (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                                             [vlSelfRef.scalerv_core__DOT__bc_idx_a] 
                                             & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                                             [vlSelfRef.scalerv_core__DOT__bc_idx_b]);
    scalerv_core__DOT____Vcellinp__u_alu__b = ((IData)(scalerv_core__DOT__alu_use_imm)
                                                ? vlSelfRef.scalerv_core__DOT__imm
                                                : vlSelfRef.scalerv_core__DOT__x2);
    vlSelfRef.scalerv_core__DOT__ls_ea = (vlSelfRef.scalerv_core__DOT__imm 
                                          + vlSelfRef.scalerv_core__DOT__x1);
    vlSelfRef.scalerv_core__DOT__c_we = 0U;
    vlSelfRef.scalerv_core__DOT__s_cfg_we = 0U;
    vlSelfRef.scalerv_core__DOT__s_inv_range = 0U;
    vlSelfRef.scalerv_core__DOT__s_inv_all = 0U;
    vlSelfRef.scalerv_core__DOT__sl_bank_n = vlSelfRef.scalerv_core__DOT__sl_bank;
    vlSelfRef.scalerv_core__DOT__q_cnt_n = vlSelfRef.scalerv_core__DOT__q_cnt;
    vlSelfRef.scalerv_core__DOT__rf_we = 0U;
    vlSelfRef.scalerv_core__DOT__instret_n = vlSelfRef.instret;
    vlSelfRef.scalerv_core__DOT__pc_n = vlSelfRef.scalerv_core__DOT__pc;
    vlSelfRef.scalerv_core__DOT__s_bank = vlSelfRef.scalerv_core__DOT__sl_bank;
    vlSelfRef.scalerv_core__DOT__acc_bf16 = ((IData)(vlSelfRef.rst_n) 
                                             && (IData)(vlSelfRef.scalerv_core__DOT__acc_bf16_n));
    vlSelfRef.scalerv_core__DOT__halted_n = vlSelfRef.halted;
    vlSelfRef.scalerv_core__DOT__error_n = vlSelfRef.error;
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
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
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
                                        }
                                    } else if ((1U 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__c_we = 1U;
                                        vlSelfRef.scalerv_core__DOT__s_inv_range = 1U;
                                    }
                                }
                            }
                        } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 2U)))) {
                                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__c_we = 1U;
                                        vlSelfRef.scalerv_core__DOT__s_inv_range = 1U;
                                    }
                                }
                            }
                        } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    vlSelfRef.scalerv_core__DOT__c_we = 1U;
                                    vlSelfRef.scalerv_core__DOT__s_inv_range = 1U;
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
                                }
                                if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                            vlSelfRef.scalerv_core__DOT__s_inv_all = 1U;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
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
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            vlSelfRef.scalerv_core__DOT__s_bank 
                                = (0xfU == (IData)(vlSelfRef.scalerv_core__DOT__uop));
                        }
                    }
                } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__s_bank = 0U;
                    }
                }
            }
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        vlSelfRef.scalerv_core__DOT__q_cnt_n 
                            = (7U & ((IData)(1U) + (IData)(vlSelfRef.scalerv_core__DOT__q_cnt)));
                    }
                }
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__d_done) {
                            vlSelfRef.scalerv_core__DOT__instret_n 
                                = ((IData)(1U) + vlSelfRef.instret);
                            vlSelfRef.scalerv_core__DOT__pc_n 
                                = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                        }
                    } else {
                        vlSelfRef.scalerv_core__DOT__instret_n 
                            = ((IData)(1U) + vlSelfRef.instret);
                        vlSelfRef.scalerv_core__DOT__pc_n 
                            = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                    }
                } else if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        vlSelfRef.scalerv_core__DOT__instret_n 
                            = ((IData)(1U) + vlSelfRef.instret);
                        vlSelfRef.scalerv_core__DOT__pc_n 
                            = ((IData)(4U) + vlSelfRef.scalerv_core__DOT__pc);
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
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
        } else if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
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
                                    } else if ((1U 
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
                                      ? ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)
                                          ? (vlSelfRef.scalerv_core__DOT__x1 
                                             >= vlSelfRef.scalerv_core__DOT__x2)
                                          : (vlSelfRef.scalerv_core__DOT__x1 
                                             < vlSelfRef.scalerv_core__DOT__x2))
                                      : ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)
                                          ? VL_GTES_III(32, vlSelfRef.scalerv_core__DOT__x1, vlSelfRef.scalerv_core__DOT__x2)
                                          : VL_LTS_III(32, vlSelfRef.scalerv_core__DOT__x1, vlSelfRef.scalerv_core__DOT__x2)))
                                  : ((1U & (~ (vlSelfRef.scalerv_core__DOT__ir 
                                               >> 0xdU))) 
                                     && ((0x1000U & vlSelfRef.scalerv_core__DOT__ir)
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
                                = (0xfffffffeU & (vlSelfRef.scalerv_core__DOT__x1 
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
    vlSelfRef.scalerv_core__DOT__rf_wd = 0U;
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min = 0xffffffffU;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min = 0xffffffffU;
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [0U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                 [0U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 0U;
    }
    if ((1U & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
               [0U]))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 0U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [0U])) & (0xffffffffU > vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [0U]))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 0U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [0U] & (0xffffffffU > vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [0U]))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 0U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [1U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [1U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 1U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [1U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 1U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [1U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [1U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [1U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [1U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [1U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [1U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [1U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [2U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [2U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 2U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [2U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 2U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [2U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [2U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [2U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 2U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [2U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [2U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [2U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 2U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [2U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [3U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [3U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 3U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [3U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 3U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [3U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [3U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [3U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 3U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [3U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [3U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [3U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 3U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [3U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [4U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [4U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 4U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [4U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 4U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [4U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [4U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [4U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 4U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [4U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [4U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [4U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 4U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [4U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [5U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [5U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 5U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [5U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 5U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [5U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [5U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [5U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 5U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [5U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [5U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [5U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 5U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [5U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [6U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [6U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 6U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [6U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 6U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [6U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [6U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [6U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 6U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [6U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [6U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [6U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 6U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [6U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [7U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [7U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 7U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [7U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 7U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [7U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [7U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [7U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 7U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [7U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [7U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [7U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 7U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [7U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [8U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [8U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 8U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [8U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 8U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [8U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [8U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [8U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 8U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [8U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [8U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [8U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 8U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [8U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [9U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [9U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 9U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [9U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 9U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [9U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                  [9U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                            [9U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 9U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [9U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [9U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                 [9U] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 9U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [9U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xaU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xaU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 0xaU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xaU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 0xaU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xaU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                    [0xaU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                                [0xaU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 0xaU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xaU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [0xaU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                   [0xaU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 0xaU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xaU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xbU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xbU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 0xbU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xbU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 0xbU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xbU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                    [0xbU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                                [0xbU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 0xbU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xbU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [0xbU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                   [0xbU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 0xbU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xbU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xcU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xcU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 0xcU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xcU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 0xcU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xcU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                    [0xcU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                                [0xcU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 0xcU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xcU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [0xcU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                   [0xcU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 0xcU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xcU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xdU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xdU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 0xdU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xdU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 0xdU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xdU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                    [0xdU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                                [0xdU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 0xdU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xdU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [0xdU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                   [0xdU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 0xdU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xdU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xeU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xeU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 0xeU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xeU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 0xeU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xeU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                    [0xeU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                                [0xeU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 0xeU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xeU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [0xeU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                   [0xeU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 0xeU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xeU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xfU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xfU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx = 0xfU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
                  [0xfU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx = 0xfU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xfU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy
                    [0xfU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                                [0xfU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx = 0xfU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xfU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [0xfU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
                   [0xfU] < scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx = 0xfU;
        scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru
            [0xfU];
    }
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a = 
        ((IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match)
          ? (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__m_idx)
          : ((IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)
              ? (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__inv_idx)
              : ((IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_nb)
                  ? (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__nb_idx)
                  : (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__any_idx))));
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__evv_a 
        = (((IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__fill) 
            & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match))) 
           & (~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__have_inv)));
    scalerv_core__DOT__u_sau__DOT__evt_a = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
        [vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a];
    scalerv_core__DOT__u_sau__DOT__evr_a = (2U <= vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses
                                            [vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a]);
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min = 0xffffffffU;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 0U;
    scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min = 0xffffffffU;
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [0U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                 [0U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 0U;
    }
    if ((1U & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
               [0U]))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 0U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [0U])) & (0xffffffffU > vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [0U]))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 0U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [0U] & (0xffffffffU > vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [0U]))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 0U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [1U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [1U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 1U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [1U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 1U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [1U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [1U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [1U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [1U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [1U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [1U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [1U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [2U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [2U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 2U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [2U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 2U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [2U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [2U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [2U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 2U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [2U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [2U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [2U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 2U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [2U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [3U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [3U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 3U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [3U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 3U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [3U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [3U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [3U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 3U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [3U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [3U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [3U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 3U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [3U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [4U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [4U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 4U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [4U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 4U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [4U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [4U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [4U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 4U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [4U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [4U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [4U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 4U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [4U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [5U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [5U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 5U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [5U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 5U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [5U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [5U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [5U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 5U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [5U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [5U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [5U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 5U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [5U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [6U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [6U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 6U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [6U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 6U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [6U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [6U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [6U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 6U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [6U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [6U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [6U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 6U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [6U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [7U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [7U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 7U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [7U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 7U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [7U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [7U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [7U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 7U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [7U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [7U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [7U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 7U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [7U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [8U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [8U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 8U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [8U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 8U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [8U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [8U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [8U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 8U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [8U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [8U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [8U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 8U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [8U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [9U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [9U] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 9U;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [9U])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 9U;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [9U] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                  [9U])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                            [9U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 9U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [9U];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [9U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                 [9U] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 9U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [9U];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xaU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xaU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 0xaU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xaU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 0xaU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xaU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                    [0xaU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                                [0xaU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 0xaU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xaU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [0xaU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                   [0xaU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 0xaU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xaU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xbU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xbU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 0xbU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xbU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 0xbU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xbU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                    [0xbU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                                [0xbU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 0xbU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xbU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [0xbU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                   [0xbU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 0xbU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xbU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xcU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xcU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 0xcU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xcU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 0xcU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xcU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                    [0xcU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                                [0xcU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 0xcU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xcU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [0xcU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                   [0xcU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 0xcU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xcU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xdU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xdU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 0xdU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xdU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 0xdU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xdU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                    [0xdU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                                [0xdU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 0xdU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xdU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [0xdU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                   [0xdU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 0xdU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xdU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xeU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xeU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 0xeU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xeU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 0xeU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xeU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                    [0xeU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                                [0xeU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 0xeU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xeU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [0xeU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                   [0xeU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 0xeU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xeU];
    }
    if ((((~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xfU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xfU] == vlSelfRef.scalerv_core__DOT__s_fill_tag))) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx = 0xfU;
    }
    if ((1U & ((~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)) 
               & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
                  [0xfU])))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx = 0xfU;
    }
    if (((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xfU] & (~ vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy
                    [0xfU])) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                                [0xfU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb = 1U;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx = 0xfU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xfU];
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [0xfU] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
                   [0xfU] < scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min))) {
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx = 0xfU;
        scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_min 
            = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru
            [0xfU];
    }
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b = 
        ((IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match)
          ? (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__m_idx)
          : ((IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)
              ? (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__inv_idx)
              : ((IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_nb)
                  ? (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__nb_idx)
                  : (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__any_idx))));
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__evv_b 
        = (((IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__fill) 
            & (~ (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match))) 
           & (~ (IData)(scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__have_inv)));
    scalerv_core__DOT__u_sau__DOT__evt_b = vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
        [vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b];
    scalerv_core__DOT__u_sau__DOT__evr_b = (2U <= vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses
                                            [vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b]);
    scalerv_core__DOT__s_lk_tag = vlSelfRef.scalerv_core__DOT__cur_sl;
    vlSelfRef.scalerv_core__DOT__acc_bf16_n = vlSelfRef.scalerv_core__DOT__acc_bf16;
    if (vlSelfRef.scalerv_core__DOT__s_bank) {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_pred__tr_reused 
            = scalerv_core__DOT__u_sau__DOT__evr_b;
        __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__addr 
            = scalerv_core__DOT__u_sau__DOT__evt_b;
    } else {
        vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_pred__tr_reused 
            = scalerv_core__DOT__u_sau__DOT__evr_a;
        __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__addr 
            = scalerv_core__DOT__u_sau__DOT__evt_a;
    }
    __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__r 
        = (__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__addr 
           >> 0xcU);
    __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__Vfuncout 
        = (0xffU & ((__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__r 
                     ^ (__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__r 
                        >> 8U)) ^ (0xfU & (__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__r 
                                           >> 0x10U))));
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx 
        = __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__Vfuncout;
    scalerv_core__DOT__u_sau__DOT__hit_a = 0U;
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                      >> 3U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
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
                        }
                    }
                }
            }
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        scalerv_core__DOT__s_lk_tag 
                            = vlSelfRef.scalerv_core__DOT__s_pf_addr;
                    }
                }
            }
        }
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if (vlSelfRef.scalerv_core__DOT__sl_bank) {
                            vlSelfRef.scalerv_core__DOT__rf_wd 
                                = (((IData)(vlSelfRef.scalerv_core__DOT__idx_b) 
                                    << 8U) | (IData)(vlSelfRef.scalerv_core__DOT__idx_a));
                        }
                    }
                }
            }
        } else if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                             >> 2U)))) {
            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__l_done) {
                        if ((6U == (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            vlSelfRef.scalerv_core__DOT__rf_wd 
                                = ((0x4000U & vlSelfRef.scalerv_core__DOT__ir)
                                    ? ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)
                                        ? vlSelfRef.scalerv_core__DOT__l_rdata[0U]
                                        : ((0x1000U 
                                            & vlSelfRef.scalerv_core__DOT__ir)
                                            ? (0xffffU 
                                               & vlSelfRef.scalerv_core__DOT__l_rdata[0U])
                                            : (0xffU 
                                               & vlSelfRef.scalerv_core__DOT__l_rdata[0U])))
                                    : ((0x2000U & vlSelfRef.scalerv_core__DOT__ir)
                                        ? vlSelfRef.scalerv_core__DOT__l_rdata[0U]
                                        : ((0x1000U 
                                            & vlSelfRef.scalerv_core__DOT__ir)
                                            ? (((- (IData)(
                                                           (1U 
                                                            & (vlSelfRef.scalerv_core__DOT__l_rdata[0U] 
                                                               >> 0xfU)))) 
                                                << 0x10U) 
                                               | (0xffffU 
                                                  & vlSelfRef.scalerv_core__DOT__l_rdata[0U]))
                                            : (((- (IData)(
                                                           (1U 
                                                            & (vlSelfRef.scalerv_core__DOT__l_rdata[0U] 
                                                               >> 7U)))) 
                                                << 8U) 
                                               | (0xffU 
                                                  & vlSelfRef.scalerv_core__DOT__l_rdata[0U])))));
                        }
                    }
                } else if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                     >> 4U)))) {
                    if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 1U)))) {
                                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                    vlSelfRef.scalerv_core__DOT__rf_wd 
                                        = ((IData)(8U) 
                                           << (3U & 
                                               (vlSelfRef.scalerv_core__DOT__imm 
                                                >> 4U)));
                                }
                            }
                        }
                    } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                      >> 1U)))) {
                            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                vlSelfRef.scalerv_core__DOT__rf_wd 
                                    = ((IData)(4U) 
                                       + vlSelfRef.scalerv_core__DOT__pc);
                            }
                        }
                    } else {
                        vlSelfRef.scalerv_core__DOT__rf_wd 
                            = ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                ? ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                    ? ((IData)(4U) 
                                       + vlSelfRef.scalerv_core__DOT__pc)
                                    : (vlSelfRef.scalerv_core__DOT__pc 
                                       + vlSelfRef.scalerv_core__DOT__imm))
                                : ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                    ? vlSelfRef.scalerv_core__DOT__imm
                                    : vlSelfRef.scalerv_core__DOT__alu_y));
                    }
                }
            }
        }
    }
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
         [0U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                 [0U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 0U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [1U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [1U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 1U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [2U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [2U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 2U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [3U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [3U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 3U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [4U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [4U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 4U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [5U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [5U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 5U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [6U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [6U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 6U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [7U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [7U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 7U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [8U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [8U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 8U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [9U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                   [9U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 9U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xaU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xaU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 0xaU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xbU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xbU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 0xbU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xcU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xcU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 0xcU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xdU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xdU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 0xdU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xeU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xeU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 0xeU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_a)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld
          [0xfU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag
                     [0xfU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_a = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a = 0xfU;
    }
    scalerv_core__DOT__u_sau__DOT__hit_b = 0U;
    vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 0U;
    if ((vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
         [0U] & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                 [0U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 0U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [1U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [1U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 1U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [2U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [2U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 2U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [3U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [3U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 3U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [4U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [4U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 4U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [5U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [5U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 5U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [6U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [6U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 6U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [7U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [7U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 7U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [8U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [8U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 8U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [9U]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                   [9U] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 9U;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xaU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xaU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 0xaU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xbU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xbU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 0xbU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xcU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xcU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 0xcU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xdU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xdU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 0xdU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xeU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xeU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 0xeU;
    }
    if ((((~ (IData)(scalerv_core__DOT__u_sau__DOT__hit_b)) 
          & vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld
          [0xfU]) & (vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag
                     [0xfU] == scalerv_core__DOT__s_lk_tag))) {
        scalerv_core__DOT__u_sau__DOT__hit_b = 1U;
        vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b = 0xfU;
    }
    if (vlSelfRef.scalerv_core__DOT__s_bank) {
        scalerv_core__DOT__s_fill_idx = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_b;
        scalerv_core__DOT__s_lk_idx = vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_b;
        vlSelfRef.scalerv_core__DOT__s_lk_hit_raw = scalerv_core__DOT__u_sau__DOT__hit_b;
    } else {
        scalerv_core__DOT__s_fill_idx = vlSelfRef.scalerv_core__DOT__u_sau__DOT__fi_a;
        scalerv_core__DOT__s_lk_idx = vlSelfRef.scalerv_core__DOT__u_sau__DOT__li_a;
        vlSelfRef.scalerv_core__DOT__s_lk_hit_raw = scalerv_core__DOT__u_sau__DOT__hit_a;
    }
    vlSelfRef.scalerv_core__DOT__c_valid = 0U;
    vlSelfRef.scalerv_core__DOT__pf_i_n = vlSelfRef.scalerv_core__DOT__pf_i;
    vlSelfRef.scalerv_core__DOT__idx_a_n = vlSelfRef.scalerv_core__DOT__idx_a;
    vlSelfRef.scalerv_core__DOT__idx_b_n = vlSelfRef.scalerv_core__DOT__idx_b;
    vlSelfRef.scalerv_core__DOT__pf_cur_n = vlSelfRef.scalerv_core__DOT__pf_cur;
    scalerv_core__DOT__s_touch = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                      >> 3U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                          >> 2U)))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                      >> 4U)))) {
                            if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                                  >> 1U)))) {
                                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                            vlSelfRef.scalerv_core__DOT__acc_bf16_n 
                                                = (1U 
                                                   & (vlSelfRef.scalerv_core__DOT__imm 
                                                      >> 6U));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((((IData)(vlSelfRef.scalerv_core__DOT__s_pf_ok) 
                              & ((IData)(vlSelfRef.scalerv_core__DOT__pf_i) 
                                 <= (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__depth))) 
                             & (0U != (IData)(vlSelfRef.scalerv_core__DOT__pf_i)))) {
                            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__s_lk_hit_raw)))) {
                                vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                                vlSelfRef.scalerv_core__DOT__pf_cur_n 
                                    = vlSelfRef.scalerv_core__DOT__s_pf_addr;
                            }
                        }
                    }
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            vlSelfRef.scalerv_core__DOT__pf_i_n 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlSelfRef.scalerv_core__DOT__pf_i)));
                        }
                    } else if ((((IData)(vlSelfRef.scalerv_core__DOT__s_pf_ok) 
                                 & ((IData)(vlSelfRef.scalerv_core__DOT__pf_i) 
                                    <= (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__depth))) 
                                & (0U != (IData)(vlSelfRef.scalerv_core__DOT__pf_i)))) {
                        if (vlSelfRef.scalerv_core__DOT__s_lk_hit_raw) {
                            vlSelfRef.scalerv_core__DOT__pf_i_n 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlSelfRef.scalerv_core__DOT__pf_i)));
                        }
                    }
                } else {
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__s_lk_hit_raw)))) {
                            vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                        }
                    }
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            vlSelfRef.scalerv_core__DOT__pf_i_n = 1U;
                        }
                    } else if (vlSelfRef.scalerv_core__DOT__s_lk_hit_raw) {
                        vlSelfRef.scalerv_core__DOT__pf_i_n = 1U;
                    }
                }
                if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                              >> 1U)))) {
                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                        if (vlSelfRef.scalerv_core__DOT__l_done) {
                            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__sl_bank)))) {
                                vlSelfRef.scalerv_core__DOT__idx_a_n 
                                    = scalerv_core__DOT__s_fill_idx;
                            }
                            if (vlSelfRef.scalerv_core__DOT__sl_bank) {
                                vlSelfRef.scalerv_core__DOT__idx_b_n 
                                    = scalerv_core__DOT__s_fill_idx;
                            }
                        }
                    } else if (vlSelfRef.scalerv_core__DOT__s_lk_hit_raw) {
                        if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__sl_bank)))) {
                            vlSelfRef.scalerv_core__DOT__idx_a_n 
                                = scalerv_core__DOT__s_lk_idx;
                        }
                        if (vlSelfRef.scalerv_core__DOT__sl_bank) {
                            vlSelfRef.scalerv_core__DOT__idx_b_n 
                                = scalerv_core__DOT__s_lk_idx;
                        }
                    }
                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                        if (vlSelfRef.scalerv_core__DOT__s_lk_hit_raw) {
                            scalerv_core__DOT__s_touch = 1U;
                        }
                    }
                }
            } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__state)))) {
                    if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                      >> 3U)))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 2U)))) {
                                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                                    }
                                } else {
                                    vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                                }
                            }
                        }
                    } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                            }
                        } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                            }
                        }
                    } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__touch 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__s_bank)) 
           & (IData)(scalerv_core__DOT__s_touch));
    vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__touch 
        = ((IData)(vlSelfRef.scalerv_core__DOT__s_bank) 
           & (IData)(scalerv_core__DOT__s_touch));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__1(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*43:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_0;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_0 = 0;
    QData/*43:0*/ scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_1;
    scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t4_1 = 0;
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
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v0;
    __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v0;
    __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v0;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v0 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v1;
    __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v1 = 0;
    CData/*4:0*/ __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v1;
    __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v1;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v1 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v2;
    __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v2 = 0;
    CData/*4:0*/ __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v2;
    __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v2;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v2 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v3;
    __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v3 = 0;
    CData/*4:0*/ __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v3;
    __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v3 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v3;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v3 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v4;
    __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v4 = 0;
    CData/*4:0*/ __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v4;
    __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v4 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v4;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v4 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v5;
    __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v5 = 0;
    CData/*4:0*/ __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v5;
    __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v5 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v5;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v5 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v6;
    __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v6 = 0;
    CData/*4:0*/ __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v6;
    __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v6 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v6;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v6 = 0;
    IData/*31:0*/ __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v7;
    __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v7 = 0;
    CData/*4:0*/ __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v7;
    __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v7 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v7;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v7 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v0;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v0;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v0 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v0;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v0;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v0 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v1;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v1;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v1 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v1;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v1;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v1 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v2;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v2;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v2 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v2;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v2;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v2 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v3;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v3 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v3;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v3 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v3;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v3 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v3;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v3 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v4;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v4 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v4;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v4 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v4;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v4 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v4;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v4 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v5;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v5 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v5;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v5 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v5;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v5 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v5;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v5 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v6;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v6 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v6;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v6 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v6;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v6 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v6;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v6 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v7;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v7 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v7;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v7 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v7;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v7 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v7;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v7 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30 = 0;
    CData/*7:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31 = 0;
    CData/*4:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v0;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v0;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v0 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v1;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v1;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v1 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v2;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v2;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v2 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v3;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v3 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v3;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v3 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v4;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v4 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v4;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v4 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v5;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v5 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v5;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v5 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v6;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v6 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v6;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v6 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v7;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v7 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v7;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v7 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v8;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v8 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v8;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v8 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v9;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v9 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v9;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v9 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v10;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v10 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v10;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v10 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v11;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v11 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v11;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v11 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v12;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v12 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v12;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v12 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v13;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v13 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v13;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v13 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v14;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v14 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v14;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v14 = 0;
    QData/*40:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v15;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v15 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v15;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v15 = 0;
    QData/*42:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v0;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v0 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v0;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v0 = 0;
    QData/*42:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v1;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v1 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v1;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v1 = 0;
    QData/*42:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v2;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v2 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v2;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v2 = 0;
    QData/*42:0*/ __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v3;
    __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v3 = 0;
    CData/*0:0*/ __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v3;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v3 = 0;
    // Body
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v3 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v4 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v5 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v6 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v7 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v8 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v9 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v10 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v11 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v12 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v13 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v14 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v15 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v3 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v3 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v4 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v5 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v6 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v7 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v3 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v4 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v5 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v6 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v7 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30 = 0U;
    __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31 = 0U;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v0 = 0U;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v1 = 0U;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v2 = 0U;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v3 = 0U;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v4 = 0U;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v5 = 0U;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v6 = 0U;
    __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v7 = 0U;
    if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_valid) {
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v0 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_0 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_0) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_1 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_1)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v0 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v1 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_2 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_2) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_3 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_3)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v1 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v2 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_4 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_4) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_5 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_5)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v2 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v3 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_6 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_6) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_7 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_7)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v3 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v4 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_8 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_8) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_9 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_9)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v4 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v5 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_10 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_10) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_11 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_11)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v5 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v6 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_12 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_12) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_13 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_13)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v6 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v7 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_14 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_14) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_15 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_15)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v7 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v8 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_16 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_16) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_17 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_17)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v8 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v9 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_18 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_18) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_19 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_19)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v9 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v10 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_20 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_20) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_21 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_21)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v10 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v11 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_22 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_22) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_23 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_23)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v11 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v12 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_24 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_24) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_25 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_25)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v12 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v13 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_26 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_26) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_27 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_27)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v13 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v14 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_28 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_28) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_29 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_29)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v14 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v15 
            = (0x1ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_30 
                                                                 >> 0x27U))))) 
                                     << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_30) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_31 
                                                                   >> 0x27U))))) 
                                       << 0x28U) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_31)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v15 = 1U;
    }
    if (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_valid) {
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v0 
            = (0x7ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_0 
                                                                 >> 0x29U))))) 
                                     << 0x2aU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_0) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_1 
                                                                   >> 0x29U))))) 
                                       << 0x2aU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_1)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v0 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v1 
            = (0x7ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_2 
                                                                 >> 0x29U))))) 
                                     << 0x2aU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_2) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_3 
                                                                   >> 0x29U))))) 
                                       << 0x2aU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_3)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v1 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v2 
            = (0x7ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_4 
                                                                 >> 0x29U))))) 
                                     << 0x2aU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_4) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_5 
                                                                   >> 0x29U))))) 
                                       << 0x2aU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_5)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v2 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v3 
            = (0x7ffffffffffULL & ((((QData)((IData)(
                                                     (1U 
                                                      & (IData)(
                                                                (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_6 
                                                                 >> 0x29U))))) 
                                     << 0x2aU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_6) 
                                   + (((QData)((IData)(
                                                       (1U 
                                                        & (IData)(
                                                                  (vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_7 
                                                                   >> 0x29U))))) 
                                       << 0x2aU) | vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_7)));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v3 = 1U;
    }
    if (vlSelfRef.scalerv_core__DOT__d_valid) {
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v0 
            = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                          ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca) 
                                           >> 1U)))
                              ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca))
                              : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca))))
                          : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca) 
                                             >> 3U)))
                              ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca))
                              : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h3e427804__0)
                                  ? 0U : (8U | (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca)))))) 
                        * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                            ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb) 
                                             >> 1U)))
                                ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb))
                                : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb))))
                            : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb) 
                                               >> 3U)))
                                ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb))
                                : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb77845c9__0)
                                    ? 0U : (8U | (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v0 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v1 
            = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                          ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca) 
                                           >> 1U)))
                              ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca))
                              : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca))))
                          : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca) 
                                             >> 3U)))
                              ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca))
                              : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd792298a__0)
                                  ? 0U : (8U | (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca)))))) 
                        * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                            ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb) 
                                             >> 1U)))
                                ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb))
                                : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb))))
                            : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb) 
                                               >> 3U)))
                                ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb))
                                : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec02713a__0)
                                    ? 0U : (8U | (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v1 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v2 
            = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                          ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca) 
                                           >> 1U)))
                              ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca))
                              : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca))))
                          : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca) 
                                             >> 3U)))
                              ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca))
                              : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he48c2ce8__0)
                                  ? 0U : (8U | (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca)))))) 
                        * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                            ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb) 
                                             >> 1U)))
                                ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb))
                                : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb))))
                            : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb) 
                                               >> 3U)))
                                ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb))
                                : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6998caba__0)
                                    ? 0U : (8U | (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v2 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v3 
            = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                          ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca) 
                                           >> 1U)))
                              ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca))
                              : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca))))
                          : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca) 
                                             >> 3U)))
                              ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca))
                              : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hfec98c89__0)
                                  ? 0U : (8U | (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca)))))) 
                        * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                            ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb) 
                                             >> 1U)))
                                ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb))
                                : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb))))
                            : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb) 
                                               >> 3U)))
                                ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb))
                                : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7cfae3dc__0)
                                    ? 0U : (8U | (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v3 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v4 
            = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                          ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca) 
                                           >> 1U)))
                              ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca))
                              : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca))))
                          : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca) 
                                             >> 3U)))
                              ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca))
                              : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb29d922d__0)
                                  ? 0U : (8U | (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca)))))) 
                        * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                            ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb) 
                                             >> 1U)))
                                ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb))
                                : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb))))
                            : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb) 
                                               >> 3U)))
                                ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb))
                                : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcbe3d2d2__0)
                                    ? 0U : (8U | (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v4 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v5 
            = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                          ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca) 
                                           >> 1U)))
                              ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca))
                              : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca))))
                          : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca) 
                                             >> 3U)))
                              ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca))
                              : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd104f040__0)
                                  ? 0U : (8U | (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca)))))) 
                        * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                            ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb) 
                                             >> 1U)))
                                ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb))
                                : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb))))
                            : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb) 
                                               >> 3U)))
                                ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb))
                                : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc2c64a9__0)
                                    ? 0U : (8U | (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v5 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v6 
            = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                          ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca) 
                                           >> 1U)))
                              ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca))
                              : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca))))
                          : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca) 
                                             >> 3U)))
                              ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca))
                              : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h82c4913d__0)
                                  ? 0U : (8U | (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca)))))) 
                        * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                            ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb) 
                                             >> 1U)))
                                ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb))
                                : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb))))
                            : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb) 
                                               >> 3U)))
                                ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb))
                                : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h64c352e6__0)
                                    ? 0U : (8U | (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v6 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v7 
            = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                          ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca) 
                                           >> 1U)))
                              ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca))
                              : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca))))
                          : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca) 
                                             >> 3U)))
                              ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca))
                              : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h47c4fc0d__0)
                                  ? 0U : (8U | (7U 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca)))))) 
                        * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                            ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb) 
                                             >> 1U)))
                                ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb))
                                : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb))))
                            : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb) 
                                               >> 3U)))
                                ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb))
                                : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcad5bda6__0)
                                    ? 0U : (8U | (7U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v7 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v0 
            = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca) 
                                                   >> 1U)))
                                      ? 8U : ((IData)(7U) 
                                              + (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca) 
                                                    >> 1U))))
                                  : ((0U == (0xfU & 
                                             ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca) 
                                              >> 3U)))
                                      ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h3e427804__0)
                                               ? 0U
                                               : (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca) 
                                                   >> 3U) 
                                                  - (IData)(1U)))))) 
                        + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                    ? ((0U == (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb) 
                                                >> 1U)))
                                        ? 8U : ((IData)(7U) 
                                                + (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb) 
                                                      >> 1U))))
                                    : ((0U == (0xfU 
                                               & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb) 
                                                  >> 3U)))
                                        ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb77845c9__0)
                                                 ? 0U
                                                 : 
                                                (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb) 
                                                  >> 3U) 
                                                 - (IData)(1U))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v0 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v1 
            = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca) 
                                                   >> 1U)))
                                      ? 8U : ((IData)(7U) 
                                              + (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca) 
                                                    >> 1U))))
                                  : ((0U == (0xfU & 
                                             ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca) 
                                              >> 3U)))
                                      ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd792298a__0)
                                               ? 0U
                                               : (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca) 
                                                   >> 3U) 
                                                  - (IData)(1U)))))) 
                        + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                    ? ((0U == (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb) 
                                                >> 1U)))
                                        ? 8U : ((IData)(7U) 
                                                + (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb) 
                                                      >> 1U))))
                                    : ((0U == (0xfU 
                                               & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb) 
                                                  >> 3U)))
                                        ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec02713a__0)
                                                 ? 0U
                                                 : 
                                                (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb) 
                                                  >> 3U) 
                                                 - (IData)(1U))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v1 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v2 
            = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca) 
                                                   >> 1U)))
                                      ? 8U : ((IData)(7U) 
                                              + (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca) 
                                                    >> 1U))))
                                  : ((0U == (0xfU & 
                                             ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca) 
                                              >> 3U)))
                                      ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he48c2ce8__0)
                                               ? 0U
                                               : (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca) 
                                                   >> 3U) 
                                                  - (IData)(1U)))))) 
                        + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                    ? ((0U == (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb) 
                                                >> 1U)))
                                        ? 8U : ((IData)(7U) 
                                                + (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb) 
                                                      >> 1U))))
                                    : ((0U == (0xfU 
                                               & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb) 
                                                  >> 3U)))
                                        ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6998caba__0)
                                                 ? 0U
                                                 : 
                                                (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb) 
                                                  >> 3U) 
                                                 - (IData)(1U))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v2 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v3 
            = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca) 
                                                   >> 1U)))
                                      ? 8U : ((IData)(7U) 
                                              + (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca) 
                                                    >> 1U))))
                                  : ((0U == (0xfU & 
                                             ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca) 
                                              >> 3U)))
                                      ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hfec98c89__0)
                                               ? 0U
                                               : (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca) 
                                                   >> 3U) 
                                                  - (IData)(1U)))))) 
                        + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                    ? ((0U == (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb) 
                                                >> 1U)))
                                        ? 8U : ((IData)(7U) 
                                                + (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb) 
                                                      >> 1U))))
                                    : ((0U == (0xfU 
                                               & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb) 
                                                  >> 3U)))
                                        ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7cfae3dc__0)
                                                 ? 0U
                                                 : 
                                                (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb) 
                                                  >> 3U) 
                                                 - (IData)(1U))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v3 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v4 
            = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca) 
                                                   >> 1U)))
                                      ? 8U : ((IData)(7U) 
                                              + (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca) 
                                                    >> 1U))))
                                  : ((0U == (0xfU & 
                                             ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca) 
                                              >> 3U)))
                                      ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb29d922d__0)
                                               ? 0U
                                               : (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca) 
                                                   >> 3U) 
                                                  - (IData)(1U)))))) 
                        + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                    ? ((0U == (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb) 
                                                >> 1U)))
                                        ? 8U : ((IData)(7U) 
                                                + (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb) 
                                                      >> 1U))))
                                    : ((0U == (0xfU 
                                               & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb) 
                                                  >> 3U)))
                                        ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcbe3d2d2__0)
                                                 ? 0U
                                                 : 
                                                (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb) 
                                                  >> 3U) 
                                                 - (IData)(1U))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v4 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v5 
            = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca) 
                                                   >> 1U)))
                                      ? 8U : ((IData)(7U) 
                                              + (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca) 
                                                    >> 1U))))
                                  : ((0U == (0xfU & 
                                             ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca) 
                                              >> 3U)))
                                      ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd104f040__0)
                                               ? 0U
                                               : (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca) 
                                                   >> 3U) 
                                                  - (IData)(1U)))))) 
                        + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                    ? ((0U == (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb) 
                                                >> 1U)))
                                        ? 8U : ((IData)(7U) 
                                                + (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb) 
                                                      >> 1U))))
                                    : ((0U == (0xfU 
                                               & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb) 
                                                  >> 3U)))
                                        ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc2c64a9__0)
                                                 ? 0U
                                                 : 
                                                (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb) 
                                                  >> 3U) 
                                                 - (IData)(1U))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v5 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v6 
            = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca) 
                                                   >> 1U)))
                                      ? 8U : ((IData)(7U) 
                                              + (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca) 
                                                    >> 1U))))
                                  : ((0U == (0xfU & 
                                             ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca) 
                                              >> 3U)))
                                      ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h82c4913d__0)
                                               ? 0U
                                               : (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca) 
                                                   >> 3U) 
                                                  - (IData)(1U)))))) 
                        + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                    ? ((0U == (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb) 
                                                >> 1U)))
                                        ? 8U : ((IData)(7U) 
                                                + (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb) 
                                                      >> 1U))))
                                    : ((0U == (0xfU 
                                               & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb) 
                                                  >> 3U)))
                                        ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h64c352e6__0)
                                                 ? 0U
                                                 : 
                                                (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb) 
                                                  >> 3U) 
                                                 - (IData)(1U))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v6 = 1U;
        __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v7 
            = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                  ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca) 
                                                   >> 1U)))
                                      ? 8U : ((IData)(7U) 
                                              + (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca) 
                                                    >> 1U))))
                                  : ((0U == (0xfU & 
                                             ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca) 
                                              >> 3U)))
                                      ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h47c4fc0d__0)
                                               ? 0U
                                               : (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca) 
                                                   >> 3U) 
                                                  - (IData)(1U)))))) 
                        + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                    ? ((0U == (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb) 
                                                >> 1U)))
                                        ? 8U : ((IData)(7U) 
                                                + (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb) 
                                                      >> 1U))))
                                    : ((0U == (0xfU 
                                               & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb) 
                                                  >> 3U)))
                                        ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcad5bda6__0)
                                                 ? 0U
                                                 : 
                                                (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb) 
                                                  >> 3U) 
                                                 - (IData)(1U))))))));
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v7 = 1U;
        if ((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode))) {
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h11e3094b__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h583a6550__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he9f221c4__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h46984ed6__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h54901e88__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h92cee444__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h38a816c9__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0ac6d83b__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_ha505f1f4__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hca99449d__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h14791b3c__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h63f0ce0c__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf2e26611__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc4d463c__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7067b662__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h9a78f8bf__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h11e3094b__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h583a6550__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he9f221c4__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h46984ed6__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h54901e88__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h92cee444__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h38a816c9__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0ac6d83b__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_ha505f1f4__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hca99449d__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h14791b3c__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h63f0ce0c__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf2e26611__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc4d463c__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7067b662__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h9a78f8bf__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
        } else {
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15 = 0U;
        }
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15 = 1U;
        if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__kcode))) {
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd0a0ff94__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb19da156__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5627b6b3__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h07eae45b__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hffe90720__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4e5053a3__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbe044fc2__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5609c1e8__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h2227d2b9__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0191cfd8__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h88e16385__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc92e5cf5__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h31c85e27__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4a8c74f7__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1ee6084e__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5a9d7565__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_haa2701cd__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h44214868__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6e790608__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb7dafc33__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdd587cbb__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1c387ee4__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf790ca4d__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc0e2c13c__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hacc2ca0b__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbf4983a9__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdb53d1bd__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec4464cb__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcf7ae519__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf0adfff5__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31 
                = (0xffU & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca) 
                                               >> 1U)))
                                  ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca))
                                  : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca))))
                              : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca) 
                                                 >> 3U)))
                                  ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca))
                                  : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h70a35026__0)
                                      ? 0U : (8U | 
                                              (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca)))))) 
                            * ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((0U == (3U & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb) 
                                                 >> 1U)))
                                    ? (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb))
                                    : (2U | (1U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb))))
                                : ((0U == (0xfU & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb) 
                                                   >> 3U)))
                                    ? (7U & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb))
                                    : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h097cbf10__0)
                                        ? 0U : (8U 
                                                | (7U 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd0a0ff94__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb19da156__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5627b6b3__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h07eae45b__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hffe90720__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4e5053a3__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbe044fc2__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5609c1e8__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h2227d2b9__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0191cfd8__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h88e16385__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc92e5cf5__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h31c85e27__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4a8c74f7__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1ee6084e__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5a9d7565__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_haa2701cd__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h44214868__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6e790608__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb7dafc33__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdd587cbb__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1c387ee4__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf790ca4d__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc0e2c13c__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hacc2ca0b__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbf4983a9__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdb53d1bd__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec4464cb__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcf7ae519__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf0adfff5__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31 
                = (0x1fU & ((0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                      ? ((0U == (3U 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca) 
                                                    >> 1U)))
                                          ? 8U : ((IData)(7U) 
                                                  + 
                                                  (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca) 
                                                      >> 1U))))
                                      : ((0U == (0xfU 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca) 
                                                    >> 3U)))
                                          ? 0U : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h70a35026__0)
                                                   ? 0U
                                                   : 
                                                  (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca) 
                                                    >> 3U) 
                                                   - (IData)(1U)))))) 
                            + (0xfU & ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                        ? ((0U == (3U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb) 
                                                      >> 1U)))
                                            ? 8U : 
                                           ((IData)(7U) 
                                            + (3U & 
                                               ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb) 
                                                >> 1U))))
                                        : ((0U == (0xfU 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb) 
                                                      >> 3U)))
                                            ? 0U : 
                                           ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h097cbf10__0)
                                             ? 0U : 
                                            (((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb) 
                                              >> 3U) 
                                             - (IData)(1U))))))));
        } else {
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30 = 0U;
            __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31 = 0U;
        }
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30 = 1U;
        __VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31 = 1U;
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffffffeU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (1U & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                          ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca) 
                             >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca) 
                                       >> 7U)) ^ ((0U 
                                                   == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                   ? 
                                                  ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb) 
                                                   >> 3U)
                                                   : 
                                                  ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb) 
                                                   >> 7U)))));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffffffdU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (2U & ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                           ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca) 
                              >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb) 
                                                    >> 7U))) 
                        << 1U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffffffbU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (4U & ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                           ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca) 
                              >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb) 
                                                    >> 7U))) 
                        << 2U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffffff7U & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (8U & ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                           ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca) 
                              >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb) 
                                                    >> 7U))) 
                        << 3U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffffffefU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (0x10U & ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca) 
                                 >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca) 
                                           >> 7U)) 
                            ^ ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb) 
                                   >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb) 
                                             >> 7U))) 
                           << 4U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffffffdfU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (0x20U & ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca) 
                                 >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca) 
                                           >> 7U)) 
                            ^ ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb) 
                                   >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb) 
                                             >> 7U))) 
                           << 5U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffffffbfU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (0x40U & ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca) 
                                 >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca) 
                                           >> 7U)) 
                            ^ ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb) 
                                   >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb) 
                                             >> 7U))) 
                           << 6U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffffff7fU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (0x80U & ((((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                              ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca) 
                                 >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca) 
                                           >> 7U)) 
                            ^ ((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb) 
                                   >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb) 
                                             >> 7U))) 
                           << 7U)));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffffeffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca) 
                           >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca) 
                                     >> 7U)) ^ ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb) 
                                                 >> 3U)
                                                 : 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb) 
                                                 >> 7U)))) 
                  << 8U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffffdffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca) 
                           >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca) 
                                     >> 7U)) ^ ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb) 
                                                 >> 3U)
                                                 : 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb) 
                                                 >> 7U)))) 
                  << 9U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffffbffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca) 
                           >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca) 
                                     >> 7U)) ^ ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb) 
                                                 >> 3U)
                                                 : 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb) 
                                                 >> 7U)))) 
                  << 0xaU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffff7ffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca) 
                           >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca) 
                                     >> 7U)) ^ ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb) 
                                                 >> 3U)
                                                 : 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb) 
                                                 >> 7U)))) 
                  << 0xbU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffffefffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca) 
                           >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca) 
                                     >> 7U)) ^ ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb) 
                                                 >> 3U)
                                                 : 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb) 
                                                 >> 7U)))) 
                  << 0xcU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffffdfffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca) 
                           >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca) 
                                     >> 7U)) ^ ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb) 
                                                 >> 3U)
                                                 : 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb) 
                                                 >> 7U)))) 
                  << 0xdU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffffbfffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca) 
                           >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca) 
                                     >> 7U)) ^ ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb) 
                                                 >> 3U)
                                                 : 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb) 
                                                 >> 7U)))) 
                  << 0xeU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffff7fffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | (((0U != (IData)(vlSelfRef.scalerv_core__DOT__kcode)) 
                   & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca) 
                           >> 3U) : ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca) 
                                     >> 7U)) ^ ((0U 
                                                 == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                 ? 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb) 
                                                 >> 3U)
                                                 : 
                                                ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb) 
                                                 >> 7U)))) 
                  << 0xfU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffeffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x10U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffdffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x11U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfffbffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x12U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfff7ffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x13U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffefffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x14U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffdfffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x15U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xffbfffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x16U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xff7fffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x17U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfeffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x18U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfdffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x19U));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xfbffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x1aU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xf7ffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x1bU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xefffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x1cU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xdfffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x1dU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0xbfffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x1eU));
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps 
            = ((0x7fffffffU & vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps) 
               | ((IData)((((IData)(vlSelfRef.scalerv_core__DOT__kcode) 
                            >> 1U) & (((0U == (IData)(vlSelfRef.scalerv_core__DOT__fmt_a))
                                        ? ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca) 
                                           >> 3U) : 
                                       ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca) 
                                        >> 7U)) ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.scalerv_core__DOT__fmt_b))
                                                    ? 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb) 
                                                    >> 3U)
                                                    : 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb) 
                                                    >> 7U))))) 
                  << 0x1fU));
    }
    if (vlSelfRef.scalerv_core__DOT__v_we) {
        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__v_wmask))) {
            __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v0 
                = vlSelfRef.scalerv_core__DOT__v_wd[0U];
            __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v0 
                = vlSelfRef.scalerv_core__DOT__v_wa;
            __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v0 = 1U;
        }
        if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__v_wmask))) {
            __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v1 
                = vlSelfRef.scalerv_core__DOT__v_wd[1U];
            __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v1 
                = vlSelfRef.scalerv_core__DOT__v_wa;
            __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v1 = 1U;
        }
        if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__v_wmask))) {
            __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v2 
                = vlSelfRef.scalerv_core__DOT__v_wd[2U];
            __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v2 
                = vlSelfRef.scalerv_core__DOT__v_wa;
            __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v2 = 1U;
        }
        if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__v_wmask))) {
            __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v3 
                = vlSelfRef.scalerv_core__DOT__v_wd[3U];
            __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v3 
                = vlSelfRef.scalerv_core__DOT__v_wa;
            __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v3 = 1U;
        }
        if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__v_wmask))) {
            __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v4 
                = vlSelfRef.scalerv_core__DOT__v_wd[4U];
            __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v4 
                = vlSelfRef.scalerv_core__DOT__v_wa;
            __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v4 = 1U;
        }
        if ((0x20U & (IData)(vlSelfRef.scalerv_core__DOT__v_wmask))) {
            __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v5 
                = vlSelfRef.scalerv_core__DOT__v_wd[5U];
            __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v5 
                = vlSelfRef.scalerv_core__DOT__v_wa;
            __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v5 = 1U;
        }
        if ((0x40U & (IData)(vlSelfRef.scalerv_core__DOT__v_wmask))) {
            __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v6 
                = vlSelfRef.scalerv_core__DOT__v_wd[6U];
            __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v6 
                = vlSelfRef.scalerv_core__DOT__v_wa;
            __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v6 = 1U;
        }
        if ((0x80U & (IData)(vlSelfRef.scalerv_core__DOT__v_wmask))) {
            __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v7 
                = vlSelfRef.scalerv_core__DOT__v_wd[7U];
            __VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v7 
                = vlSelfRef.scalerv_core__DOT__v_wa;
            __VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v7 = 1U;
        }
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v0) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[0U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v1) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[1U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v2) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[2U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v2;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v3) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[3U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v3;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v4) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[4U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v4;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v5) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[5U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v5;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v6) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[6U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v6;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v7) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[7U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v7;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v8) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[8U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v8;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v9) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[9U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v9;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v10) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[0xaU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v10;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v11) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[0xbU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v11;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v12) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[0xcU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v12;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v13) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[0xdU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v13;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v14) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[0xeU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v14;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v15) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[0xfU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1__v15;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v0) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3[0U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v1) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3[1U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v2) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3[2U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v2;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v3) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3[3U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3__v3;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v0) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v1) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[1U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v2) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[2U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v2;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v3) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[3U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v3;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v4) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[4U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v4;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v5) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[5U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v5;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v6) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[6U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v6;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v7) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[7U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v7;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[8U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v8;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[9U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v9;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0xaU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v10;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0xbU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v11;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0xcU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v12;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0xdU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v13;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0xeU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v14;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0xfU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v15;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x10U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v16;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x11U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v17;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x12U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v18;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x13U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v19;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x14U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v20;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x15U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v21;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x16U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v22;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x17U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v23;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x18U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v24;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x19U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v25;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x1aU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v26;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x1bU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v27;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x1cU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v28;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x1dU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v29;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x1eU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v30;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[0x1fU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm__v31;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v0) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v1) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[1U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v2) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[2U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v2;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v3) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[3U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v3;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v4) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[4U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v4;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v5) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[5U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v5;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v6) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[6U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v6;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v7) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[7U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v7;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[8U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v8;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[9U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v9;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0xaU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v10;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0xbU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v11;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0xcU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v12;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0xdU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v13;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0xeU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v14;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0xfU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v15;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x10U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v16;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x11U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v17;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x12U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v18;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x13U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v19;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x14U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v20;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x15U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v21;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x16U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v22;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x17U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v23;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x18U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v24;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x19U] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v25;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x1aU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v26;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x1bU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v27;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x1cU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v28;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x1dU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v29;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x1eU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v30;
    }
    if (__VdlySet__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31) {
        vlSelfRef.scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[0x1fU] 
            = __VdlyVal__scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe__v31;
    }
    if (__VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v0) {
        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs[__VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v0][0U] 
            = __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v0;
    }
    if (__VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v1) {
        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs[__VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v1][1U] 
            = __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v1;
    }
    if (__VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v2) {
        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs[__VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v2][2U] 
            = __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v2;
    }
    if (__VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v3) {
        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs[__VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v3][3U] 
            = __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v3;
    }
    if (__VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v4) {
        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs[__VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v4][4U] 
            = __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v4;
    }
    if (__VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v5) {
        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs[__VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v5][5U] 
            = __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v5;
    }
    if (__VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v6) {
        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs[__VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v6][6U] 
            = __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v6;
    }
    if (__VdlySet__scalerv_core__DOT__u_vrf__DOT__regs__v7) {
        vlSelfRef.scalerv_core__DOT__u_vrf__DOT__regs[__VdlyDim0__scalerv_core__DOT__u_vrf__DOT__regs__v7][7U] 
            = __VdlyVal__scalerv_core__DOT__u_vrf__DOT__regs__v7;
    }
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
}
