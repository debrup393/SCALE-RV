// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_ATTR_COLD void Vscalerv_core___024root___stl_sequent__TOP__1(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___stl_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT__s_touch;
    scalerv_core__DOT__s_touch = 0;
    IData/*31:0*/ scalerv_core__DOT__s_lk_tag;
    scalerv_core__DOT__s_lk_tag = 0;
    CData/*3:0*/ scalerv_core__DOT__s_lk_idx;
    scalerv_core__DOT__s_lk_idx = 0;
    CData/*3:0*/ scalerv_core__DOT__s_fill_idx;
    scalerv_core__DOT__s_fill_idx = 0;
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
    CData/*7:0*/ __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__Vfuncout;
    __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__addr;
    __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__addr = 0;
    IData/*19:0*/ __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__r;
    __Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__2__r = 0;
    // Body
    vlSelfRef.scalerv_core__DOT__rf_wd = 0U;
    vlSelfRef.scalerv_core__DOT__s_inv_lo = 0U;
    vlSelfRef.scalerv_core__DOT__ls_addr_n = vlSelfRef.scalerv_core__DOT__ls_addr;
    vlSelfRef.scalerv_core__DOT__s_inv_hi = 0U;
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
                                            vlSelfRef.scalerv_core__DOT__s_inv_lo 
                                                = vlSelfRef.scalerv_core__DOT__ls_ea;
                                            vlSelfRef.scalerv_core__DOT__s_inv_hi 
                                                = ((IData)(0x20U) 
                                                   + vlSelfRef.scalerv_core__DOT__ls_ea);
                                        }
                                    } else if ((1U 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__s_inv_lo 
                                            = ((IData)(1U) 
                                               + vlSelfRef.scalerv_core__DOT__rec_addr);
                                        vlSelfRef.scalerv_core__DOT__s_inv_hi 
                                            = (vlSelfRef.scalerv_core__DOT__rec_addr 
                                               + (IData)(vlSelfRef.scalerv_core__DOT__rec_a));
                                    }
                                }
                            }
                        } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                          >> 2U)))) {
                                if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__s_inv_lo 
                                            = vlSelfRef.scalerv_core__DOT__x1;
                                        vlSelfRef.scalerv_core__DOT__s_inv_hi 
                                            = ((IData)(1U) 
                                               + vlSelfRef.scalerv_core__DOT__x1);
                                    }
                                }
                            }
                        } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    vlSelfRef.scalerv_core__DOT__s_inv_lo 
                                        = vlSelfRef.scalerv_core__DOT__ls_ea;
                                    vlSelfRef.scalerv_core__DOT__s_inv_hi 
                                        = (vlSelfRef.scalerv_core__DOT__ls_ea 
                                           + (IData)(vlSelfRef.scalerv_core__DOT__ls_len));
                                }
                            }
                        }
                        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__uop) 
                                      >> 4U)))) {
                            if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                        vlSelfRef.scalerv_core__DOT__ls_addr_n 
                                            = vlSelfRef.scalerv_core__DOT__rec_addr;
                                    }
                                } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                    if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                        vlSelfRef.scalerv_core__DOT__ls_addr_n 
                                            = vlSelfRef.scalerv_core__DOT__x1;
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
                        scalerv_core__DOT__s_lk_tag 
                            = vlSelfRef.scalerv_core__DOT__s_pf_addr;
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
    vlSelfRef.scalerv_core__DOT__c_len = 1U;
    scalerv_core__DOT__s_touch = 0U;
    vlSelfRef.scalerv_core__DOT__c_addr = 0U;
    if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                  >> 4U)))) {
        if ((1U & (~ ((IData)(vlSelfRef.scalerv_core__DOT__state) 
                      >> 3U)))) {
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
                                vlSelfRef.scalerv_core__DOT__c_len = 1U;
                                vlSelfRef.scalerv_core__DOT__c_addr 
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
                            vlSelfRef.scalerv_core__DOT__c_len = 1U;
                            vlSelfRef.scalerv_core__DOT__c_addr 
                                = vlSelfRef.scalerv_core__DOT__cur_sl;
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
                                        vlSelfRef.scalerv_core__DOT__c_len = 0x20U;
                                        vlSelfRef.scalerv_core__DOT__c_addr 
                                            = vlSelfRef.scalerv_core__DOT__ls_ea;
                                    }
                                } else {
                                    vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                                    if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                        vlSelfRef.scalerv_core__DOT__c_len = 0x20U;
                                        vlSelfRef.scalerv_core__DOT__c_addr 
                                            = vlSelfRef.scalerv_core__DOT__ls_ea;
                                    } else {
                                        vlSelfRef.scalerv_core__DOT__c_len 
                                            = (0x3fU 
                                               & ((IData)(vlSelfRef.scalerv_core__DOT__rec_a) 
                                                  - (IData)(1U)));
                                        vlSelfRef.scalerv_core__DOT__c_addr 
                                            = ((IData)(1U) 
                                               + vlSelfRef.scalerv_core__DOT__rec_addr);
                                    }
                                }
                            }
                        }
                    } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                                vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                                vlSelfRef.scalerv_core__DOT__c_len 
                                    = vlSelfRef.scalerv_core__DOT__rec_sel;
                                vlSelfRef.scalerv_core__DOT__c_addr 
                                    = vlSelfRef.scalerv_core__DOT__rec_addr;
                            }
                        } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__uop)))) {
                                vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                                vlSelfRef.scalerv_core__DOT__c_len = 1U;
                                vlSelfRef.scalerv_core__DOT__c_addr 
                                    = vlSelfRef.scalerv_core__DOT__x1;
                            }
                        }
                    } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                        if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))) {
                            vlSelfRef.scalerv_core__DOT__c_valid = 1U;
                            vlSelfRef.scalerv_core__DOT__c_len 
                                = vlSelfRef.scalerv_core__DOT__ls_len;
                            vlSelfRef.scalerv_core__DOT__c_addr 
                                = vlSelfRef.scalerv_core__DOT__ls_ea;
                        }
                    }
                }
            }
        }
    }
    vlSelfRef.scalerv_core__DOT__state_n = vlSelfRef.scalerv_core__DOT__state;
    if ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
        vlSelfRef.scalerv_core__DOT__state_n = 0x10U;
    } else if ((8U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
        if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                    if (vlSelfRef.scalerv_core__DOT__d_done) {
                        vlSelfRef.scalerv_core__DOT__state_n = 0U;
                    }
                } else {
                    vlSelfRef.scalerv_core__DOT__state_n = 0U;
                }
            } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if (((7U & ((IData)(1U) + (IData)(vlSelfRef.scalerv_core__DOT__q_cnt))) 
                     == ((0U == (IData)(vlSelfRef.scalerv_core__DOT__kcode))
                          ? 1U : ((1U == (IData)(vlSelfRef.scalerv_core__DOT__kcode))
                                   ? 2U : 4U)))) {
                    vlSelfRef.scalerv_core__DOT__state_n = 0xeU;
                }
            } else if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 0U;
            }
        } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if (vlSelfRef.scalerv_core__DOT__l_done) {
                    vlSelfRef.scalerv_core__DOT__state_n = 0U;
                }
            } else if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 0U;
            }
        } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 0U;
            }
        } else {
            vlSelfRef.scalerv_core__DOT__state_n = 
                ((IData)(vlSelfRef.scalerv_core__DOT__sl_bank)
                  ? 0U : 4U);
        }
    } else if ((4U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
        if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
                if (vlSelfRef.scalerv_core__DOT__l_done) {
                    vlSelfRef.scalerv_core__DOT__state_n = 6U;
                }
            } else if ((((IData)(vlSelfRef.scalerv_core__DOT__s_pf_ok) 
                         & ((IData)(vlSelfRef.scalerv_core__DOT__pf_i) 
                            <= (IData)(vlSelfRef.scalerv_core__DOT__u_sau__DOT__u_pred__DOT__depth))) 
                        & (0U != (IData)(vlSelfRef.scalerv_core__DOT__pf_i)))) {
                if ((1U & (~ (IData)(vlSelfRef.scalerv_core__DOT__s_lk_hit_raw)))) {
                    vlSelfRef.scalerv_core__DOT__state_n = 7U;
                }
            } else {
                vlSelfRef.scalerv_core__DOT__state_n = 8U;
            }
        } else if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 6U;
            }
        } else {
            vlSelfRef.scalerv_core__DOT__state_n = 
                ((IData)(vlSelfRef.scalerv_core__DOT__s_lk_hit_raw)
                  ? 6U : 5U);
        }
    } else if ((2U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
        if ((1U & (IData)(vlSelfRef.scalerv_core__DOT__state))) {
            if (vlSelfRef.scalerv_core__DOT__l_done) {
                vlSelfRef.scalerv_core__DOT__state_n = 0U;
            }
        } else {
            vlSelfRef.scalerv_core__DOT__state_n = 
                ((0x10U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                  ? ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                      ? 0x10U : ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                  ? ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                      ? 0x10U : ((1U 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                                  ? 0x10U
                                                  : 
                                                 ((1U 
                                                   & ((~ 
                                                       (vlSelfRef.scalerv_core__DOT__ir 
                                                        >> 0x1fU)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT__bc_valid))))
                                                   ? 0x10U
                                                   : 0xfU)))
                                  : ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                      ? ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                          ? 0xdU : 0xbU)
                                      : ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                          ? 0xcU : 0xbU))))
                  : ((8U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                      ? ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                          ? ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                              ? 0xaU : ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                         ? 0U : ((1U 
                                                  & (IData)(
                                                            ((0U 
                                                              != 
                                                              (0xaU 
                                                               & vlSelfRef.scalerv_core__DOT__imm)) 
                                                             | (3U 
                                                                == 
                                                                (3U 
                                                                 & (vlSelfRef.scalerv_core__DOT__imm 
                                                                    >> 4U))))))
                                                  ? 0x10U
                                                  : 0U)))
                          : ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                              ? ((1U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                  ? 0U : 9U) : ((1U 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                                                 ? 4U
                                                 : 0x10U)))
                      : ((4U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                          ? ((2U & (IData)(vlSelfRef.scalerv_core__DOT__uop))
                              ? 3U : 0U) : 0U)));
        }
    } else {
        vlSelfRef.scalerv_core__DOT__state_n = ((1U 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT__state))
                                                 ? 2U
                                                 : 1U);
    }
    vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__touch 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT__s_bank)) 
           & (IData)(scalerv_core__DOT__s_touch));
    vlSelfRef.scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__touch 
        = ((IData)(vlSelfRef.scalerv_core__DOT__s_bank) 
           & (IData)(scalerv_core__DOT__s_touch));
}

VL_ATTR_COLD void Vscalerv_core___024root___eval_triggers__stl(Vscalerv_core___024root* vlSelf);
VL_ATTR_COLD void Vscalerv_core___024root___eval_stl(Vscalerv_core___024root* vlSelf);

VL_ATTR_COLD bool Vscalerv_core___024root___eval_phase__stl(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vscalerv_core___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vscalerv_core___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vscalerv_core___024root___dump_triggers__ico(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___dump_triggers__ico\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vscalerv_core___024root___dump_triggers__act(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge rst_n)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vscalerv_core___024root___dump_triggers__nba(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge rst_n)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vscalerv_core___024root___ctor_var_reset(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst_n = VL_RAND_RESET_I(1);
    vlSelf->imem_addr = VL_RAND_RESET_I(32);
    vlSelf->imem_rdata = VL_RAND_RESET_I(32);
    vlSelf->dmem_req = VL_RAND_RESET_I(1);
    vlSelf->dmem_we = VL_RAND_RESET_I(1);
    vlSelf->dmem_addr = VL_RAND_RESET_I(32);
    vlSelf->dmem_wdata = VL_RAND_RESET_I(8);
    vlSelf->dmem_rdata = VL_RAND_RESET_I(8);
    vlSelf->dmem_ready = VL_RAND_RESET_I(1);
    vlSelf->halted = VL_RAND_RESET_I(1);
    vlSelf->error = VL_RAND_RESET_I(1);
    vlSelf->cycle_count = VL_RAND_RESET_I(32);
    vlSelf->instret = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__state = VL_RAND_RESET_I(5);
    vlSelf->scalerv_core__DOT__state_n = VL_RAND_RESET_I(5);
    vlSelf->scalerv_core__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__pc_n = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__ir = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__ir_n = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__fmt_a = VL_RAND_RESET_I(2);
    vlSelf->scalerv_core__DOT__fmt_b = VL_RAND_RESET_I(2);
    vlSelf->scalerv_core__DOT__kcode = VL_RAND_RESET_I(2);
    vlSelf->scalerv_core__DOT__acc_bf16 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__oscale = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__halted_n = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__error_n = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__uop = VL_RAND_RESET_I(5);
    vlSelf->scalerv_core__DOT__imm = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__x1 = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__x2 = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__alu_y = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__rf_wd = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__rf_we = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__v_ra1 = VL_RAND_RESET_I(5);
    vlSelf->scalerv_core__DOT__v_wa = VL_RAND_RESET_I(5);
    VL_RAND_RESET_W(256, vlSelf->scalerv_core__DOT__v_wd);
    vlSelf->scalerv_core__DOT__v_we = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__v_wmask = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__c_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__c_we = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__l_done = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__c_addr = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__c_len = VL_RAND_RESET_I(6);
    VL_RAND_RESET_W(264, vlSelf->scalerv_core__DOT__c_wdata);
    VL_RAND_RESET_W(264, vlSelf->scalerv_core__DOT__l_rdata);
    vlSelf->scalerv_core__DOT__pf_i = VL_RAND_RESET_I(3);
    vlSelf->scalerv_core__DOT__pf_i_n = VL_RAND_RESET_I(3);
    vlSelf->scalerv_core__DOT__q_cnt = VL_RAND_RESET_I(3);
    vlSelf->scalerv_core__DOT__q_cnt_n = VL_RAND_RESET_I(3);
    vlSelf->scalerv_core__DOT__s_bank = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__s_lk_hit_raw = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__s_fill_busy = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__s_fill_demand = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__s_fill_tag = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__s_inv_lo = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__s_inv_hi = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__s_pf_addr = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__s_fill_scale = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__bc_idx_a = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__bc_idx_b = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__bc_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__bc_release = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__s_inv_all = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__s_inv_range = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__s_cfg_we = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__s_obs = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__s_pf_ok = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__d_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__d_done = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__d_result = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__d_sa = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__d_sb = VL_RAND_RESET_I(8);
    VL_RAND_RESET_W(1024, vlSelf->scalerv_core__DOT__qbuf);
    VL_RAND_RESET_W(1024, vlSelf->scalerv_core__DOT__qbuf_n);
    vlSelf->scalerv_core__DOT__rec_a = VL_RAND_RESET_I(6);
    vlSelf->scalerv_core__DOT__rec_sel = VL_RAND_RESET_I(6);
    vlSelf->scalerv_core__DOT__sl_addr_a = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__sl_addr_b = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__sl_addr_a_n = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__sl_addr_b_n = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__pf_cur = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__pf_cur_n = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__ls_addr = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__ls_addr_n = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__sl_bank = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__sl_bank_n = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__idx_a = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__idx_b = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__idx_a_n = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__idx_b_n = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__oscale_n = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__fmt_a_n = VL_RAND_RESET_I(2);
    vlSelf->scalerv_core__DOT__fmt_b_n = VL_RAND_RESET_I(2);
    vlSelf->scalerv_core__DOT__kcode_n = VL_RAND_RESET_I(2);
    vlSelf->scalerv_core__DOT__acc_bf16_n = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__instret_n = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__rec_addr = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__ls_ea = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__cur_sl = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__ls_len = VL_RAND_RESET_I(6);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_rf__DOT__x[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        VL_RAND_RESET_W(256, vlSelf->scalerv_core__DOT__u_vrf__DOT__regs[__Vi0]);
    }
    vlSelf->scalerv_core__DOT__u_vlsu__DOT__active = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vlsu__DOT__we_q = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vlsu__DOT__base = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vlsu__DOT__len = VL_RAND_RESET_I(6);
    vlSelf->scalerv_core__DOT__u_vlsu__DOT__cnt = VL_RAND_RESET_I(6);
    VL_RAND_RESET_W(264, vlSelf->scalerv_core__DOT__u_vlsu__DOT__wbuf);
    vlSelf->scalerv_core__DOT__u_vlsu__DOT____Vlvbound_h791067b6__0 = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_sau__DOT__li_a = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__u_sau__DOT__li_b = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__u_sau__DOT__fi_a = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__u_sau__DOT__fi_b = VL_RAND_RESET_I(4);
    vlSelf->scalerv_core__DOT__u_sau__DOT__evv_a = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_sau__DOT__evv_b = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_sau__DOT__q_reuse_a = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_sau__DOT__q_reuse_b = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__fill = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_a__touch = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__fill = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_sau__DOT____Vcellinp__u_bank_b__touch = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_sau__DOT____Vcellinp__u_pred__tr_reused = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__tag[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__scl[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__vld[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__busy[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__lru[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__uses[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__stamp = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_a__DOT__f_match = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__tag[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__scl[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__vld[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__busy[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__lru[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__uses[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__stamp = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_sau__DOT__u_bank_b__DOT__f_match = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__last[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__has[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__stride[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__conf[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__hint[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__pf_en[__Vi0] = VL_RAND_RESET_I(1);
    }
    vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__depth = VL_RAND_RESET_I(3);
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_a[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 256; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__ctr_b[__Vi0] = VL_RAND_RESET_I(2);
    }
    vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__d = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__tr_idx = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_sau__DOT__u_pred__DOT__n = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pm[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_pe[__Vi0] = VL_RAND_RESET_I(5);
    }
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_ps = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nza_lane = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nzb_lane = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_nan = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_skip = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_start = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_bf16 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_exp = VL_RAND_RESET_I(9);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1a_acc = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_t1[__Vi0] = VL_RAND_RESET_Q(41);
    }
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_nan = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_skip = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_start = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_bf16 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_exp = VL_RAND_RESET_I(9);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1b_acc = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_t3[__Vi0] = VL_RAND_RESET_Q(43);
    }
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_nan = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_skip = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_start = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_bf16 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_exp = VL_RAND_RESET_I(9);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1c_acc = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__t5 = VL_RAND_RESET_Q(45);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_nan = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_skip = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_start = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_bf16 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_sum = VL_RAND_RESET_Q(48);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_exp = VL_RAND_RESET_I(9);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s1_acc = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__neg_c = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__mag_c = VL_RAND_RESET_Q(47);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__nz6 = VL_RAND_RESET_I(6);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__pos_c = VL_RAND_RESET_I(6);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__grp6 = VL_RAND_RESET_I(3);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sel8 = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_neg = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_nan = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_skip = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_start = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_bf16 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_mag = VL_RAND_RESET_Q(47);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_pos = VL_RAND_RESET_I(6);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_exp = VL_RAND_RESET_I(9);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2a_acc = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__prod_c = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_skip = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_start = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_bf16 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_prod = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s2_acc = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__acc_val_3a = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_y_3a = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sp_v_3a = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__sx_3a = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__same_s_3a = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ex_3a = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__X_3a = VL_RAND_RESET_I(27);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__Y_3a = VL_RAND_RESET_I(27);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__ey_f_3a = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__mx_f_3a = VL_RAND_RESET_I(24);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__my_f_3a = VL_RAND_RESET_I(24);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_skip = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_bf16 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_sp_v = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_sx = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_same_s = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_acc_val = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_sp_y = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_ex = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_X = VL_RAND_RESET_I(27);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3a_Y = VL_RAND_RESET_I(27);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__S_3b = VL_RAND_RESET_I(28);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s_raw_3b = VL_RAND_RESET_I(28);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__e_3b = VL_RAND_RESET_I(11);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__lz_3b = VL_RAND_RESET_I(5);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_valid = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_skip = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_bf16 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sp_v = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sx = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_is_sub = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_acc_val = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_sp_y = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_S = VL_RAND_RESET_I(28);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_e = VL_RAND_RESET_I(11);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__s3b_lz = VL_RAND_RESET_I(5);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__res_c = VL_RAND_RESET_I(32);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__0__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__1__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__2__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__3__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__4__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__5__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__6__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__7__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__8__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__9__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__10__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__11__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__12__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__13__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__14__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__15__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__16__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__17__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__18__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__19__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__20__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__21__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__22__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__23__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__24__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__25__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__26__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__27__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__28__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__29__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__30__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__ca = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__g_lane__BRA__31__KET____DOT__cb = VL_RAND_RESET_I(8);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h3e427804__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb77845c9__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd792298a__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec02713a__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he48c2ce8__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6998caba__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hfec98c89__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7cfae3dc__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb29d922d__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcbe3d2d2__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd104f040__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc2c64a9__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h82c4913d__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h64c352e6__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h47c4fc0d__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcad5bda6__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h11e3094b__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h583a6550__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_he9f221c4__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h46984ed6__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h54901e88__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h92cee444__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h38a816c9__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0ac6d83b__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_ha505f1f4__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hca99449d__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h14791b3c__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h63f0ce0c__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf2e26611__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcc4d463c__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h7067b662__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h9a78f8bf__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hd0a0ff94__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb19da156__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5627b6b3__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h07eae45b__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hffe90720__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4e5053a3__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbe044fc2__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5609c1e8__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h2227d2b9__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h0191cfd8__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h88e16385__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc92e5cf5__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h31c85e27__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h4a8c74f7__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1ee6084e__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h5a9d7565__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_haa2701cd__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h44214868__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h6e790608__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hb7dafc33__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdd587cbb__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h1c387ee4__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf790ca4d__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hc0e2c13c__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hacc2ca0b__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hbf4983a9__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hdb53d1bd__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hec4464cb__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hcf7ae519__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_hf0adfff5__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h70a35026__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgExtracted_h097cbf10__0 = VL_RAND_RESET_I(1);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_0 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_1 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_2 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_3 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_4 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_5 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_6 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_7 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_8 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_9 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_10 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_11 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_12 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_13 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_14 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_15 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_16 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_17 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_18 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_19 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_20 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_21 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_22 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_23 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_24 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_25 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_26 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_27 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_28 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_29 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_30 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_4_31 = VL_RAND_RESET_Q(40);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_0 = VL_RAND_RESET_Q(42);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_1 = VL_RAND_RESET_Q(42);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_2 = VL_RAND_RESET_Q(42);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_3 = VL_RAND_RESET_Q(42);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_4 = VL_RAND_RESET_Q(42);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_5 = VL_RAND_RESET_Q(42);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_6 = VL_RAND_RESET_Q(42);
    vlSelf->scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT____VdfgRegularize_h065a2c71_26_7 = VL_RAND_RESET_Q(42);
    vlSelf->__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__Vfuncout = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__0__r = VL_RAND_RESET_I(20);
    vlSelf->__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__Vfuncout = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__addr = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_sau__DOT__u_pred__DOT__rhash__1__r = VL_RAND_RESET_I(20);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_vmxdotp__DOT__bf16_rne__3__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__Vfuncout = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__x = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__X = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__fp8 = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__E = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__u = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mb = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__bias = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emin = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emax = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__emaxf = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__rp = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__s = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__n = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__t = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sig = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__q = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__sh_g = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__g = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__st = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__mag = VL_RAND_RESET_I(8);
    vlSelf->__Vfunc_scalerv_core__DOT__u_vec__DOT__u_quant__DOT__to_elem__4__maxmag = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__rst_n__0 = VL_RAND_RESET_I(1);
}
