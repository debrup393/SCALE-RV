// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11842(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11842\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___385089___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011221_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177477_));
    vlSelfRef.scalerv_core__DOT___385089___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___177477_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011221_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11843(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11843\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___437573___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001407_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___220050_));
    vlSelfRef.scalerv_core__DOT___437573___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___220050_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___001407_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11844(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11844\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382857___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011361_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176482_));
    vlSelfRef.scalerv_core__DOT___382857___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011361_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___176482_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11845(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11845\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382853___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___176480_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011363_));
    vlSelfRef.scalerv_core__DOT___382853___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011363_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176480_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11846(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11846\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176479_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011364_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___176453_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11847(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11847\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_658 = ((IData)(vlSelfRef.scalerv_core__DOT___176453_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___176454_));
    vlSelfRef.scalerv_core__DOT___382846___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___176477_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011367_));
    vlSelfRef.scalerv_core__DOT___382846___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011367_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176477_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11848(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11848\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382837___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___176473_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011372_));
    vlSelfRef.scalerv_core__DOT___382837___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011372_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176473_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11849(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11849\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382833___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___176471_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011374_));
    vlSelfRef.scalerv_core__DOT___382833___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011374_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176471_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11850(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11850\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382829___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___176465_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011376_));
    vlSelfRef.scalerv_core__DOT___382829___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011376_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176465_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11851(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11851\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176466_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___176447_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___176465_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11852(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11852\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176468_ = ((IData)(vlSelfRef.scalerv_core__DOT___011376_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011377_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___176465_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11853(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11853\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___221511_ = ((IData)(vlSelfRef.scalerv_core__DOT___011380_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011381_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___176447_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___176465_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11854(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11854\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___105692_ = ((IData)(vlSelfRef.scalerv_core__DOT___293770___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___293769___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___105690_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045911_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034229_)));
    vlSelfRef.scalerv_core__DOT___105713_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___034230_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___105700_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034230_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___105700_)))));
    vlSelfRef.scalerv_core__DOT___105701_ = ((IData)(vlSelfRef.scalerv_core__DOT___293770___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___105700_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034229_)));
    vlSelfRef.scalerv_core__DOT___152634_ = ((IData)(vlSelfRef.scalerv_core__DOT___080117_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___105713_));
    vlSelfRef.scalerv_core__DOT___105716_ = ((IData)(vlSelfRef.scalerv_core__DOT___105713_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___105714_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___105715_)));
    vlSelfRef.scalerv_core__DOT___109142_ = ((IData)(vlSelfRef.scalerv_core__DOT___105713_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___106888_));
    vlSelfRef.scalerv_core__DOT___113638_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___105713_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___113637_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___105713_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___113637_)))));
    vlSelfRef.scalerv_core__DOT___114169_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___105713_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___114168_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___105713_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___114168_)))));
    vlSelfRef.scalerv_core__DOT___176772_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___092772_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___105716_))));
    vlSelfRef.scalerv_core__DOT___121056_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___105716_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___110576_))));
    vlSelfRef.scalerv_core__DOT___106889_ = ((IData)(vlSelfRef.scalerv_core__DOT___092759_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___109142_));
    vlSelfRef.scalerv_core__DOT___114170_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___092322_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___114169_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___279548___DOT__int_fwire_2) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___114169_)) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___092774_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___105833_)))));
    vlSelfRef.scalerv_core__DOT___382946___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___114170_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152634_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11855(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11855\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___354774___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___354774___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___354774___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___152613_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152640_));
    vlSelfRef.scalerv_core__DOT___029499_ = (((IData)(vlSelfRef.scalerv_core__DOT___093647_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___084863_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___093651_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___029674_ = (((((IData)(vlSelfRef.scalerv_core__DOT___299029___DOT____VdfgRegularize_h4a015510_0_3) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___096420_)) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___299029___DOT____VdfgRegularize_h4a015510_0_3) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___109558_)) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___299029___DOT__int_fwire_5) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___304836___DOT__int_fwire_2) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___109558_)) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___299029___DOT____VdfgRegularize_h4a015510_0_1) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___096420_)) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___299029___DOT____VdfgRegularize_h4a015510_0_1) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___109558_)) 
                                                              | ((IData)(vlSelfRef.scalerv_core__DOT___299029___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___096420_) 
                                                                    | (IData)(vlSelfRef.scalerv_core__DOT___109558_))))))))) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___080154_) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___093651_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___109560_)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___093651_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___109560_)))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___152641_ = (((IData)(vlSelfRef.scalerv_core__DOT___149663_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___093630_)) 
                                             & (IData)(scalerv_core__DOT___354774___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11856(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11856\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040132_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012023_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012023_)));
    vlSelfRef.scalerv_core__DOT___038897_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012023_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012023_)));
    vlSelfRef.scalerv_core__DOT___038896_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012023_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11857(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11857\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058501_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012113_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012113_)));
    vlSelfRef.scalerv_core__DOT___051285_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012113_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012113_)));
    vlSelfRef.scalerv_core__DOT___051284_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012113_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11858(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11858\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038936_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012173_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012173_)));
    vlSelfRef.scalerv_core__DOT___031882_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012173_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012173_)));
    vlSelfRef.scalerv_core__DOT___031881_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012173_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11859(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11859\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056760_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013306_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013306_)));
    vlSelfRef.scalerv_core__DOT___058869_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013306_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013306_)));
    vlSelfRef.scalerv_core__DOT___058868_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013306_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11860(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11860\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055184_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012083_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012083_)));
    vlSelfRef.scalerv_core__DOT___053872_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012083_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012083_)));
    vlSelfRef.scalerv_core__DOT___053871_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012083_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11861(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11861\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046508_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013396_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013396_)));
    vlSelfRef.scalerv_core__DOT___043549_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013396_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013396_)));
    vlSelfRef.scalerv_core__DOT___043548_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013396_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11862(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11862\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048261_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013546_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013546_)));
    vlSelfRef.scalerv_core__DOT___042663_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013546_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013546_)));
    vlSelfRef.scalerv_core__DOT___042662_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013546_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11863(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11863\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056248_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012443_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012443_)));
    vlSelfRef.scalerv_core__DOT___046800_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012443_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012443_)));
    vlSelfRef.scalerv_core__DOT___046799_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012443_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11864(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11864\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046524_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013456_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013456_)));
    vlSelfRef.scalerv_core__DOT___048947_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013456_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013456_)));
    vlSelfRef.scalerv_core__DOT___048946_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013456_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11865(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11865\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046464_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013276_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013276_)));
    vlSelfRef.scalerv_core__DOT___050443_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013276_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013276_)));
    vlSelfRef.scalerv_core__DOT___050442_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013276_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11866(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11866\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050127_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013126_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013126_)));
    vlSelfRef.scalerv_core__DOT___044305_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013126_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013126_)));
    vlSelfRef.scalerv_core__DOT___044304_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013126_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11867(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11867\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035566_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012203_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012203_)));
    vlSelfRef.scalerv_core__DOT___037597_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012203_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012203_)));
    vlSelfRef.scalerv_core__DOT___037596_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012203_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11868(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11868\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056224_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012323_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012323_)));
    vlSelfRef.scalerv_core__DOT___036238_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012323_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012323_)));
    vlSelfRef.scalerv_core__DOT___036237_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012323_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11869(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11869\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052605_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012263_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012263_)));
    vlSelfRef.scalerv_core__DOT___053878_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012263_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012263_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11870(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11870\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039615_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012233_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012233_)));
    vlSelfRef.scalerv_core__DOT___057426_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012233_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012233_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11871(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11871\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056452_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012353_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012353_)));
    vlSelfRef.scalerv_core__DOT___050892_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012353_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012353_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11872(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11872\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___034833_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012383_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012383_)));
    vlSelfRef.scalerv_core__DOT___052579_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012383_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012383_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11873(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11873\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037531_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012053_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012053_)));
    vlSelfRef.scalerv_core__DOT___058625_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012053_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012053_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11874(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11874\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045671_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013366_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013366_)));
    vlSelfRef.scalerv_core__DOT___049728_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013366_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013366_)));
    vlSelfRef.scalerv_core__DOT___049727_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013366_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11875(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11875\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___053306_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013216_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013216_)));
    vlSelfRef.scalerv_core__DOT___044346_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013216_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013216_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11876(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11876\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037667_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012473_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012473_)));
    vlSelfRef.scalerv_core__DOT___039639_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012473_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012473_)));
    vlSelfRef.scalerv_core__DOT___039638_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012473_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11877(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11877\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043591_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013156_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013156_)));
    vlSelfRef.scalerv_core__DOT___044331_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013156_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013156_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11878(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11878\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042018_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012413_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012413_)));
    vlSelfRef.scalerv_core__DOT___059999_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012413_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012413_)));
    vlSelfRef.scalerv_core__DOT___059998_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012413_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11879(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11879\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045850_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013516_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013516_)));
    vlSelfRef.scalerv_core__DOT___055595_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013516_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013516_)));
    vlSelfRef.scalerv_core__DOT___055594_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013516_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11880(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11880\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035834_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012293_)));
    vlSelfRef.scalerv_core__DOT___035509_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012293_)));
    vlSelfRef.scalerv_core__DOT___035508_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012293_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11881(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11881\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048989_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013426_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013426_)));
    vlSelfRef.scalerv_core__DOT___039375_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013426_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013426_)));
    vlSelfRef.scalerv_core__DOT___039374_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013426_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11882(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11882\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056758_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013336_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013336_)));
    vlSelfRef.scalerv_core__DOT___058354_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013336_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013336_)));
    vlSelfRef.scalerv_core__DOT___058353_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013336_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11883(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11883\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___053868_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012143_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012143_)));
    vlSelfRef.scalerv_core__DOT___056254_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012143_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012143_)));
    vlSelfRef.scalerv_core__DOT___056253_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012143_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11884(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11884\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___033627_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013246_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013246_)));
    vlSelfRef.scalerv_core__DOT___055887_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013246_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013246_)));
    vlSelfRef.scalerv_core__DOT___055886_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013246_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11885(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11885\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043798_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013576_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013576_)));
    vlSelfRef.scalerv_core__DOT___043778_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013576_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013576_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11886(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11886\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___054114_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013486_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013486_)));
    vlSelfRef.scalerv_core__DOT___047319_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013486_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013486_)));
    vlSelfRef.scalerv_core__DOT___047318_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013486_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11887(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11887\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044990_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013186_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013186_)));
    vlSelfRef.scalerv_core__DOT___060415_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013186_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013186_)));
    vlSelfRef.scalerv_core__DOT___060414_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031880_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013186_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11888(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11888\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354782___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015411_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152646_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11889(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11889\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354770___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___152613_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152637_));
    vlSelfRef.scalerv_core__DOT___031044_ = (((((IData)(vlSelfRef.scalerv_core__DOT___317136___DOT____VdfgRegularize_h4a015510_0_3) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___122714_)) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___317136___DOT____VdfgRegularize_h4a015510_0_3) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___080153_)) 
                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___295167___DOT____VdfgRegularize_h4a015510_0_2) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___122714_)) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___295167___DOT__int_fwire_4) 
                                                        | (((IData)(vlSelfRef.scalerv_core__DOT___317136___DOT____VdfgRegularize_h4a015510_0_1) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___122714_)) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___317136___DOT____VdfgRegularize_h4a015510_0_1) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___080153_)) 
                                                              | ((IData)(vlSelfRef.scalerv_core__DOT___317136___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___122714_) 
                                                                    | (IData)(vlSelfRef.scalerv_core__DOT___080153_))))))))) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___084861_)) 
                                                 | (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___106089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___122716_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106089_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___122716_))))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___036937_ = (((IData)(vlSelfRef.scalerv_core__DOT___110579_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___084863_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___106089_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___152638_ = (((IData)(vlSelfRef.scalerv_core__DOT___149663_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___105890_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___354770___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11890(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11890\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041367_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012024_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012024_)));
    vlSelfRef.scalerv_core__DOT___055649_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012024_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012024_)));
    vlSelfRef.scalerv_core__DOT___055648_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012024_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11891(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11891\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058331_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012114_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012114_)));
    vlSelfRef.scalerv_core__DOT___051279_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012114_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012114_)));
    vlSelfRef.scalerv_core__DOT___051278_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012114_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11892(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11892\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039598_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012174_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012174_)));
    vlSelfRef.scalerv_core__DOT___036486_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012174_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012174_)));
    vlSelfRef.scalerv_core__DOT___036485_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012174_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11893(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11893\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058885_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013307_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013307_)));
    vlSelfRef.scalerv_core__DOT___032852_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013307_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013307_)));
    vlSelfRef.scalerv_core__DOT___032851_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013307_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11894(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11894\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___053916_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012084_)));
    vlSelfRef.scalerv_core__DOT___056489_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012084_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012084_)));
    vlSelfRef.scalerv_core__DOT___056488_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012084_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11895(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11895\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048138_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013397_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013397_)));
    vlSelfRef.scalerv_core__DOT___048922_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013397_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013397_)));
    vlSelfRef.scalerv_core__DOT___048921_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013397_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11896(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11896\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043766_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013547_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013547_)));
    vlSelfRef.scalerv_core__DOT___051061_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013547_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013547_)));
    vlSelfRef.scalerv_core__DOT___051060_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013547_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11897(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11897\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060360_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012444_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012444_)));
    vlSelfRef.scalerv_core__DOT___057860_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012444_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012444_)));
    vlSelfRef.scalerv_core__DOT___057859_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012444_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11898(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11898\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049781_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013457_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013457_)));
    vlSelfRef.scalerv_core__DOT___060453_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013457_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013457_)));
    vlSelfRef.scalerv_core__DOT___060452_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013457_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11899(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11899\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042905_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013277_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013277_)));
    vlSelfRef.scalerv_core__DOT___048857_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013277_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013277_)));
    vlSelfRef.scalerv_core__DOT___048856_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013277_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11900(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11900\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044310_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013127_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013127_)));
    vlSelfRef.scalerv_core__DOT___046496_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013127_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013127_)));
    vlSelfRef.scalerv_core__DOT___046495_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013127_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11901(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11901\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049719_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012204_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012204_)));
    vlSelfRef.scalerv_core__DOT___038940_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012204_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012204_)));
    vlSelfRef.scalerv_core__DOT___038939_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012204_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11902(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11902\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036976_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012324_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012324_)));
    vlSelfRef.scalerv_core__DOT___037632_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012324_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012324_)));
    vlSelfRef.scalerv_core__DOT___037631_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012324_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11903(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11903\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055722_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012264_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012264_)));
    vlSelfRef.scalerv_core__DOT___038009_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012264_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012264_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11904(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11904\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040190_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012234_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012234_)));
    vlSelfRef.scalerv_core__DOT___053713_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012234_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012234_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11905(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11905\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056886_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012354_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012354_)));
    vlSelfRef.scalerv_core__DOT___056877_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012354_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012354_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11906(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11906\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035579_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012384_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012384_)));
    vlSelfRef.scalerv_core__DOT___052556_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012384_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012384_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11907(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11907\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038902_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012054_)));
    vlSelfRef.scalerv_core__DOT___032809_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012054_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012054_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11908(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11908\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042966_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013367_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013367_)));
    vlSelfRef.scalerv_core__DOT___050492_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013367_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013367_)));
    vlSelfRef.scalerv_core__DOT___050491_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013367_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11909(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11909\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037171_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013217_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013217_)));
    vlSelfRef.scalerv_core__DOT___047174_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013217_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013217_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11910(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11910\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038988_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012474_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012474_)));
    vlSelfRef.scalerv_core__DOT___040224_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012474_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012474_)));
    vlSelfRef.scalerv_core__DOT___040223_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012474_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11911(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11911\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050415_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013157_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013157_)));
    vlSelfRef.scalerv_core__DOT___054057_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013157_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013157_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11912(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11912\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043992_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012414_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012414_)));
    vlSelfRef.scalerv_core__DOT___050463_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012414_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012414_)));
    vlSelfRef.scalerv_core__DOT___050462_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012414_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11913(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11913\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046595_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013517_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013517_)));
    vlSelfRef.scalerv_core__DOT___054205_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013517_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013517_)));
    vlSelfRef.scalerv_core__DOT___054204_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013517_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11914(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11914\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036247_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012294_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012294_)));
    vlSelfRef.scalerv_core__DOT___055960_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012294_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012294_)));
    vlSelfRef.scalerv_core__DOT___055959_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012294_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11915(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11915\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___054162_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013427_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013427_)));
    vlSelfRef.scalerv_core__DOT___051140_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013427_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013427_)));
    vlSelfRef.scalerv_core__DOT___051139_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013427_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11916(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11916\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___059633_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013337_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013337_)));
    vlSelfRef.scalerv_core__DOT___043638_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013337_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013337_)));
    vlSelfRef.scalerv_core__DOT___043637_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013337_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11917(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11917\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039608_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012144_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012144_)));
    vlSelfRef.scalerv_core__DOT___049086_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012144_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012144_)));
    vlSelfRef.scalerv_core__DOT___049085_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012144_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11918(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11918\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058862_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013247_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013247_)));
    vlSelfRef.scalerv_core__DOT___055885_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013247_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013247_)));
    vlSelfRef.scalerv_core__DOT___055884_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013247_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11919(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11919\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060577_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013577_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013577_)));
    vlSelfRef.scalerv_core__DOT___035361_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013577_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013577_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11920(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11920\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047321_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013487_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013487_)));
    vlSelfRef.scalerv_core__DOT___045816_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013487_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013487_)));
    vlSelfRef.scalerv_core__DOT___045815_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013487_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11921(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11921\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056896_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013187_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035577_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013187_)));
    vlSelfRef.scalerv_core__DOT___032954_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013187_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013187_)));
    vlSelfRef.scalerv_core__DOT___032953_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032807_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013187_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11922(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11922\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354779___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015412_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152644_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11923(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11923\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052392_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012022_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012022_)));
    vlSelfRef.scalerv_core__DOT___052391_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012022_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11924(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11924\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042000_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012262_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012262_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11925(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11925\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057073_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012232_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012232_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11926(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11926\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052490_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012352_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012352_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11927(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11927\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051295_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012112_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012112_)));
    vlSelfRef.scalerv_core__DOT___051294_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012112_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11928(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11928\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052581_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012382_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012382_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11929(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11929\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043696_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012052_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012052_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11930(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11930\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036892_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012082_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012082_)));
    vlSelfRef.scalerv_core__DOT___036891_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012082_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11931(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11931\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046516_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013395_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013395_)));
    vlSelfRef.scalerv_core__DOT___046515_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013395_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11932(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11932\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035531_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012172_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012172_)));
    vlSelfRef.scalerv_core__DOT___035530_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012172_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11933(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11933\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058821_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013305_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013305_)));
    vlSelfRef.scalerv_core__DOT___058820_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013305_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11934(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11934\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038257_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013545_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013545_)));
    vlSelfRef.scalerv_core__DOT___038256_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013545_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11935(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11935\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057631_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012442_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012442_)));
    vlSelfRef.scalerv_core__DOT___057630_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012442_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11936(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11936\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050533_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013455_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013455_)));
    vlSelfRef.scalerv_core__DOT___050532_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013455_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11937(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11937\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048115_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013365_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013365_)));
    vlSelfRef.scalerv_core__DOT___048114_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013365_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11938(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11938\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049663_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013215_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013215_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11939(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11939\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048062_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013275_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013275_)));
    vlSelfRef.scalerv_core__DOT___048061_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013275_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11940(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11940\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060899_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012472_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012472_)));
    vlSelfRef.scalerv_core__DOT___060898_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012472_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11941(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11941\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036931_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012202_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012202_)));
    vlSelfRef.scalerv_core__DOT___036930_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012202_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11942(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11942\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036554_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013155_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013155_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11943(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11943\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___054495_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012412_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012412_)));
    vlSelfRef.scalerv_core__DOT___054494_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012412_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11944(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11944\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049482_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013515_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013515_)));
    vlSelfRef.scalerv_core__DOT___049481_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013515_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11945(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11945\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055568_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012292_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012292_)));
    vlSelfRef.scalerv_core__DOT___055567_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012292_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11946(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11946\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040196_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013425_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013425_)));
    vlSelfRef.scalerv_core__DOT___040195_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013425_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11947(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11947\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056762_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013335_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013335_)));
    vlSelfRef.scalerv_core__DOT___056761_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013335_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11948(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11948\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049636_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013125_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013125_)));
    vlSelfRef.scalerv_core__DOT___049635_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013125_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11949(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11949\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037053_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012142_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012142_)));
    vlSelfRef.scalerv_core__DOT___037052_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012142_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11950(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11950\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035570_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012322_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012322_)));
    vlSelfRef.scalerv_core__DOT___035569_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012322_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11951(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11951\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055889_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013245_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013245_)));
    vlSelfRef.scalerv_core__DOT___055888_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013245_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11952(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11952\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049879_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013575_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013575_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11953(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11953\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043748_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013485_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013485_)));
    vlSelfRef.scalerv_core__DOT___043747_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013485_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11954(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11954\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___034201_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013185_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013185_)));
    vlSelfRef.scalerv_core__DOT___034200_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034199_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013185_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11955(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11955\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058637_ = ((IData)(vlSelfRef.scalerv_core__DOT___024338_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021862_));
    vlSelfRef.scalerv_core__DOT___049579_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019841_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027776_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027776_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019841_))));
    vlSelfRef.scalerv_core__DOT___049578_ = ((IData)(vlSelfRef.scalerv_core__DOT___019841_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027776_));
    vlSelfRef.scalerv_core__DOT___155332_ = ((IData)(vlSelfRef.scalerv_core__DOT___058744_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___023355_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___017230_)) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___058637_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___039674_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11956(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11956\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6069 = (((IData)(vlSelfRef.scalerv_core__DOT___149731_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___095159_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___106088_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___149848_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___150021_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016508_)) 
                                                       & (((IData)(vlSelfRef.scalerv_core__DOT___149848_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___149916_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___149735_))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149851_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___150023_))))))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016508_)) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___149723_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149916_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___149902_))) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___150021_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___149723_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11957(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11957\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6070 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016507_)) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___149701_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___149723_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___149902_))) 
                                            | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___080107_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___106086_))) 
                                                 | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___016507_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___149735_)) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___149848_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___150012_))) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149851_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___150016_))))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___016507_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___149701_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___149723_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11958(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11958\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149980_ = ((IData)(vlSelfRef.scalerv_core__DOT___039895_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___039896_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___149949_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___149951_))));
    vlSelfRef.scalerv_core__DOT___149994_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___039896_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149993_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039896_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___149993_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11959(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11959\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149955_ = (((IData)(vlSelfRef.scalerv_core__DOT___149949_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___149951_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___054480_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___039896_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___051630_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___149954_));
    vlSelfRef.scalerv_core__DOT___149956_ = ((IData)(vlSelfRef.scalerv_core__DOT___051629_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___149955_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11960(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11960\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149879_ = (((IData)(vlSelfRef.scalerv_core__DOT___054480_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___054479_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___149876_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___054479_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___039895_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___033018_)))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___054479_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___039896_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___039895_)))));
    vlSelfRef.scalerv_core__DOT___149981_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___054480_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149980_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054480_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___149980_)))));
    vlSelfRef.scalerv_core__DOT___350867___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___080107_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___149981_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11961(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11961\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___350891___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106081_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___150001_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11962(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11962\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6068 = (((~ (((IData)(vlSelfRef.scalerv_core__DOT___351128___DOT__int_fwire_1) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___150030_)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___351128___DOT__int_fwire_1) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___150031_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___350925___DOT____VdfgRegularize_h4a015510_0_2) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___150030_)) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___350925___DOT____VdfgRegularize_h4a015510_0_2) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___150031_)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___350925___DOT____VdfgRegularize_h4a015510_0_1) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___150030_)) 
                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___350925___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___150031_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___350925___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___150030_) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___150031_)))))))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___016509_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___149700_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___150034_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___149902_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___150036_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11963(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11963\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152413_ = ((IData)(vlSelfRef.scalerv_core__DOT___354444___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354443___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152411_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047121_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045653_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11964(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11964\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152384_ = ((IData)(vlSelfRef.scalerv_core__DOT___354445___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354444___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152382_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045653_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044256_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11965(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11965\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152535_ = ((IData)(vlSelfRef.scalerv_core__DOT___354597___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354596___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152533_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038530_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___049170_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11966(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11966\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152506_ = ((IData)(vlSelfRef.scalerv_core__DOT___354598___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354597___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152504_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___049170_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034928_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11967(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11967\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056674_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026130_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026143_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026143_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026130_))));
    vlSelfRef.scalerv_core__DOT___056673_ = ((IData)(vlSelfRef.scalerv_core__DOT___026130_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026143_));
    vlSelfRef.scalerv_core__DOT___155823_ = ((IData)(vlSelfRef.scalerv_core__DOT___056674_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042806_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___058065_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___155822_))));
    vlSelfRef.scalerv_core__DOT___357904___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056674_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056673_));
    vlSelfRef.scalerv_core__DOT___155825_ = ((IData)(vlSelfRef.scalerv_core__DOT___357904___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___042805_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___058064_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___358494___DOT__int_fwire_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056673_)));
    vlSelfRef.scalerv_core__DOT___155235_ = ((IData)(vlSelfRef.scalerv_core__DOT___357904___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___358494___DOT__int_fwire_0) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___155233_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___058064_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056673_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11968(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11968\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021777_ = ((IData)(vlSelfRef.scalerv_core__DOT___445039___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022659_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026563_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022694_))));
    vlSelfRef.scalerv_core__DOT___021778_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026563_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022694_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022659_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026563_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022659_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022694_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026563_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022694_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022659_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022659_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445039___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027798_ = ((IData)(vlSelfRef.scalerv_core__DOT___446473___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026267_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027028_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026251_))));
    vlSelfRef.scalerv_core__DOT___027799_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027028_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026251_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026267_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027028_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026267_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026251_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027028_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026251_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026267_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026267_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446473___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___115338_ = (((IData)(vlSelfRef.scalerv_core__DOT___036520_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___298323___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___109416_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043449_)))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036519_));
    vlSelfRef.scalerv_core__DOT___035611_ = ((IData)(vlSelfRef.scalerv_core__DOT___021778_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026888_));
    vlSelfRef.scalerv_core__DOT___035612_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021778_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026888_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026888_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021778_))));
    vlSelfRef.scalerv_core__DOT___056668_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___027799_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026218_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026218_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___027799_))));
    vlSelfRef.scalerv_core__DOT___056667_ = ((IData)(vlSelfRef.scalerv_core__DOT___027799_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026218_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11969(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11969\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109417_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___043450_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___109416_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043450_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___109416_)))));
    vlSelfRef.scalerv_core__DOT___109421_ = ((IData)(vlSelfRef.scalerv_core__DOT___106902_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___109417_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___109418_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___109420_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11970(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11970\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026004_ = ((IData)(vlSelfRef.scalerv_core__DOT___446016___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026273_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021066_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026272_))));
    vlSelfRef.scalerv_core__DOT___026005_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021066_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026272_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026273_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021066_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026273_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026272_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021066_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026272_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026273_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026273_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446016___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022576_ = ((IData)(vlSelfRef.scalerv_core__DOT___445208___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027225_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024616_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028099_))));
    vlSelfRef.scalerv_core__DOT___022577_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024616_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028099_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027225_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024616_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027225_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028099_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024616_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028099_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027225_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027225_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445208___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___134417_ = ((IData)(vlSelfRef.scalerv_core__DOT___109418_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___109420_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___114740_)));
    vlSelfRef.scalerv_core__DOT___114049_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___109418_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___114048_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___114048_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___109418_)));
    vlSelfRef.scalerv_core__DOT___155987_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045866_)) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___045867_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___042116_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___156131_)))) 
                                                      | (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___045867_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___042115_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___155985_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11971(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11971\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446325___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023516_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020935_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11972(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11972\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155381_ = ((IData)(vlSelfRef.scalerv_core__DOT___035639_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___057651_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___039121_)));
    vlSelfRef.scalerv_core__DOT___155382_ = (((IData)(vlSelfRef.scalerv_core__DOT___035639_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___039120_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___155381_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11973(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11973\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___155810_;
    scalerv_core__DOT___155810_ = 0;
    CData/*0:0*/ scalerv_core__DOT___446046___DOT__int_fwire_2;
    scalerv_core__DOT___446046___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___446050___DOT__int_fwire_2;
    scalerv_core__DOT___446050___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___446051___DOT__int_fwire_2;
    scalerv_core__DOT___446051___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___446050___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025401_));
    scalerv_core__DOT___446051___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___029118_));
    vlSelfRef.scalerv_core__DOT___026134_ = ((IData)(vlSelfRef.scalerv_core__DOT___446045___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025394_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___025394_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026242_))));
    vlSelfRef.scalerv_core__DOT___026135_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026242_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025394_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025394_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026242_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026242_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025394_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025394_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446045___DOT__int_fwire_2)))));
    scalerv_core__DOT___446046___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025395_));
    vlSelfRef.scalerv_core__DOT___446054___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026245_));
    vlSelfRef.scalerv_core__DOT___026157_ = ((IData)(scalerv_core__DOT___446050___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029117_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___029117_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025401_))));
    vlSelfRef.scalerv_core__DOT___026158_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025401_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029117_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029117_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025401_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025401_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029117_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029117_) 
                                                      & (IData)(scalerv_core__DOT___446050___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026164_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029118_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026244_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026244_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029118_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029118_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026244_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026244_) 
                                                      & (IData)(scalerv_core__DOT___446051___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026163_ = ((IData)(scalerv_core__DOT___446051___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026244_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026244_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029118_))));
    vlSelfRef.scalerv_core__DOT___047127_ = ((IData)(vlSelfRef.scalerv_core__DOT___026109_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026134_));
    vlSelfRef.scalerv_core__DOT___047128_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026109_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026134_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026134_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026109_))));
    vlSelfRef.scalerv_core__DOT___026139_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025395_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025400_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025400_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025395_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025395_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025400_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025400_) 
                                                      & (IData)(scalerv_core__DOT___446046___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026138_ = ((IData)(scalerv_core__DOT___446046___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025400_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___025400_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025395_))));
    vlSelfRef.scalerv_core__DOT___056655_ = ((IData)(vlSelfRef.scalerv_core__DOT___026158_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026163_));
    vlSelfRef.scalerv_core__DOT___056656_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026158_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026163_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026163_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026158_))));
    vlSelfRef.scalerv_core__DOT___060024_ = ((IData)(vlSelfRef.scalerv_core__DOT___026139_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026157_));
    vlSelfRef.scalerv_core__DOT___060025_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026139_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026157_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026157_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026139_))));
    vlSelfRef.scalerv_core__DOT___053326_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026135_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026138_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026138_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026135_))));
    vlSelfRef.scalerv_core__DOT___053325_ = ((IData)(vlSelfRef.scalerv_core__DOT___026135_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026138_));
    vlSelfRef.scalerv_core__DOT___358530___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047128_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___060024_));
    vlSelfRef.scalerv_core__DOT___155811_ = ((IData)(vlSelfRef.scalerv_core__DOT___047128_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___053326_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___060025_)));
    scalerv_core__DOT___155810_ = ((IData)(vlSelfRef.scalerv_core__DOT___047128_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___053326_));
    vlSelfRef.scalerv_core__DOT___358530___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___053325_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___060024_));
    vlSelfRef.scalerv_core__DOT___358530___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___053325_) 
           & (IData)(scalerv_core__DOT___155810_));
    vlSelfRef.scalerv_core__DOT___358530___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___047128_) 
           & (IData)(scalerv_core__DOT___155810_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11974(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11974\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___039137_;
    scalerv_core__DOT___039137_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039138_;
    scalerv_core__DOT___039138_ = 0;
    CData/*0:0*/ scalerv_core__DOT___445851___DOT__int_fwire_2;
    scalerv_core__DOT___445851___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___445851___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022995_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___018630_));
    scalerv_core__DOT___039137_ = ((IData)(vlSelfRef.scalerv_core__DOT___021849_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___021777_));
    scalerv_core__DOT___039138_ = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___021849_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___021777_))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___021777_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___021849_))));
    vlSelfRef.scalerv_core__DOT___044263_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026119_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027798_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027798_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026119_))));
    vlSelfRef.scalerv_core__DOT___044262_ = ((IData)(vlSelfRef.scalerv_core__DOT___026119_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027798_));
    vlSelfRef.scalerv_core__DOT___025361_ = ((IData)(scalerv_core__DOT___445851___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022999_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018630_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022995_))));
    vlSelfRef.scalerv_core__DOT___025362_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018630_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022995_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022999_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018630_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022999_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022995_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018630_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022995_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022999_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022999_) 
                                                      & (IData)(scalerv_core__DOT___445851___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___155351_ = (1U & ((IData)(scalerv_core__DOT___039138_) 
                                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___026889_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___022576_))) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___022576_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___026889_))) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___035612_))));
    vlSelfRef.scalerv_core__DOT___155349_ = (((IData)(scalerv_core__DOT___039138_) 
                                              | ((((IData)(vlSelfRef.scalerv_core__DOT___026889_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022576_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___035612_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___035611_))) 
                                             & (IData)(scalerv_core__DOT___039137_));
    vlSelfRef.scalerv_core__DOT___155253_ = (((IData)(vlSelfRef.scalerv_core__DOT___056667_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___056668_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044263_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11975(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11975\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___445872___DOT__int_fwire_2;
    scalerv_core__DOT___445872___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___445872___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022384_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___020530_));
    vlSelfRef.scalerv_core__DOT___025454_ = ((IData)(scalerv_core__DOT___445872___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028673_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020530_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022384_))));
    vlSelfRef.scalerv_core__DOT___025455_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020530_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022384_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028673_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020530_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028673_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022384_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020530_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022384_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028673_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028673_) 
                                                      & (IData)(scalerv_core__DOT___445872___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___446683___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025455_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025196_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11976(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11976\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031173_ = ((IData)(vlSelfRef.scalerv_core__DOT___040898_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040489_));
    vlSelfRef.scalerv_core__DOT___031174_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___040898_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040489_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040489_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___040898_))));
    vlSelfRef.scalerv_core__DOT___060076_ = ((IData)(vlSelfRef.scalerv_core__DOT___031168_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031173_));
    vlSelfRef.scalerv_core__DOT___060077_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031168_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031173_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031173_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031168_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11977(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11977\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___031192_;
    scalerv_core__DOT___031192_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___022946_ = ((IData)(vlSelfRef.scalerv_core__DOT___445280___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024131_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018783_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024129_))));
    vlSelfRef.scalerv_core__DOT___022947_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018783_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024129_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024131_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018783_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024131_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024129_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018783_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024129_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024131_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024131_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445280___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023349_ = ((IData)(vlSelfRef.scalerv_core__DOT___445373___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022946_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018782_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022942_))));
    vlSelfRef.scalerv_core__DOT___023350_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018782_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022942_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022946_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018782_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022946_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022942_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018782_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022942_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022946_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022946_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445373___DOT__int_fwire_2)))));
    scalerv_core__DOT___031192_ = ((IData)(vlSelfRef.scalerv_core__DOT___017308_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___023349_));
    vlSelfRef.scalerv_core__DOT___031193_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017308_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023349_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023349_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017308_))));
    vlSelfRef.scalerv_core__DOT___050277_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031189_)) 
                                                    & (~ (IData)(scalerv_core__DOT___031192_))) 
                                                   | ((IData)(scalerv_core__DOT___031192_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031189_))));
    vlSelfRef.scalerv_core__DOT___050276_ = ((IData)(vlSelfRef.scalerv_core__DOT___031189_) 
                                             | (IData)(scalerv_core__DOT___031192_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11978(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11978\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023205_ = ((IData)(vlSelfRef.scalerv_core__DOT___445339___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025365_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019917_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024930_))));
    vlSelfRef.scalerv_core__DOT___023206_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019917_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024930_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025365_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019917_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025365_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024930_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019917_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024930_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025365_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025365_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445339___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___446185___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023206_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027373_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11979(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11979\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017332_ = ((IData)(vlSelfRef.scalerv_core__DOT___444217___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024626_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025940_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028526_))));
    vlSelfRef.scalerv_core__DOT___017375_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025937_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017621_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028525_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025937_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028525_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017621_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025937_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017621_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028525_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028525_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444223___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11980(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11980\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017333_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025940_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028526_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024626_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025940_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024626_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028526_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025940_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028526_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024626_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024626_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444217___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11981(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11981\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026315_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021628_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028528_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018330_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021628_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018330_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028528_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021628_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028528_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018330_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018330_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446089___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11982(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11982\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028674_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020531_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028928_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022876_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020531_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022876_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028928_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020531_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028928_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022876_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022876_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446727___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11983(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11983\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017382_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025866_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028999_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018388_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025866_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018388_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028999_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025866_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028999_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018388_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018388_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444224___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11984(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11984\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025410_ = ((IData)(vlSelfRef.scalerv_core__DOT___445863___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018351_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025863_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017462_))));
    vlSelfRef.scalerv_core__DOT___025411_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025863_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017462_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018351_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025863_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018351_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017462_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025863_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017462_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018351_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018351_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445863___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026192_ = ((IData)(vlSelfRef.scalerv_core__DOT___446058___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022741_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025887_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018352_))));
    vlSelfRef.scalerv_core__DOT___026193_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025887_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018352_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022741_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025887_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022741_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018352_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025887_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018352_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022741_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022741_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446058___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11985(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11985\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026330_ = ((IData)(vlSelfRef.scalerv_core__DOT___446094___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020756_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025891_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022742_))));
    vlSelfRef.scalerv_core__DOT___026331_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025891_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022742_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020756_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025891_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020756_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022742_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025891_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022742_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020756_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020756_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446094___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11986(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11986\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___445871___DOT__int_fwire_2;
    scalerv_core__DOT___445871___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___446321___DOT__int_fwire_2;
    scalerv_core__DOT___446321___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___446909___DOT__int_fwire_2;
    scalerv_core__DOT___446909___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___446269___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020757_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025936_));
    vlSelfRef.scalerv_core__DOT___444894___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026334_));
    vlSelfRef.scalerv_core__DOT___446340___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026306_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021627_));
    vlSelfRef.scalerv_core__DOT___446070___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022182_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017506_));
    scalerv_core__DOT___445871___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___021949_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025865_));
    scalerv_core__DOT___446321___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___022988_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___027358_));
    vlSelfRef.scalerv_core__DOT___446186___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025362_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024606_));
    vlSelfRef.scalerv_core__DOT___445864___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017375_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025939_));
    vlSelfRef.scalerv_core__DOT___446059___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017333_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025926_));
    scalerv_core__DOT___446909___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___026315_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___029142_));
    vlSelfRef.scalerv_core__DOT___025449_ = ((IData)(scalerv_core__DOT___445871___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017381_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025865_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021949_))));
    vlSelfRef.scalerv_core__DOT___025450_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025865_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021949_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017381_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025865_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017381_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021949_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025865_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021949_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017381_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017381_) 
                                                      & (IData)(scalerv_core__DOT___445871___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027216_ = ((IData)(scalerv_core__DOT___446321___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022994_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027358_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022988_))));
    vlSelfRef.scalerv_core__DOT___027217_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027358_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022988_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022994_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027358_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022994_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022988_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027358_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022988_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022994_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022994_) 
                                                      & (IData)(scalerv_core__DOT___446321___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___029257_ = ((IData)(scalerv_core__DOT___446909___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022383_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029142_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026315_))));
    vlSelfRef.scalerv_core__DOT___029258_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029142_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026315_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022383_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029142_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022383_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026315_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029142_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026315_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022383_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022383_) 
                                                      & (IData)(scalerv_core__DOT___446909___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11987(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11987\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445224___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022952_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019916_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11988(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11988\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027220_ = ((IData)(vlSelfRef.scalerv_core__DOT___446322___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023515_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027350_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023227_))));
    vlSelfRef.scalerv_core__DOT___027221_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027350_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023227_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023515_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027350_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023515_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023227_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027350_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023227_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023515_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023515_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446322___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___031216_ = ((IData)(vlSelfRef.scalerv_core__DOT___017302_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027220_));
    vlSelfRef.scalerv_core__DOT___031217_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017302_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027220_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027220_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017302_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11989(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11989\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028109_ = ((IData)(vlSelfRef.scalerv_core__DOT___446560___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022987_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027377_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022982_))));
    vlSelfRef.scalerv_core__DOT___028110_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027377_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022982_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022987_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027377_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022987_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022982_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027377_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022982_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022987_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022987_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446560___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026770_ = ((IData)(vlSelfRef.scalerv_core__DOT___446203___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028109_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___041703_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022654_))));
    vlSelfRef.scalerv_core__DOT___026771_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___041703_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022654_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028109_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___041703_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028109_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022654_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___041703_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022654_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028109_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028109_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446203___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___446318___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028110_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___041705_));
    vlSelfRef.scalerv_core__DOT___036291_ = ((IData)(vlSelfRef.scalerv_core__DOT___021771_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026770_));
    vlSelfRef.scalerv_core__DOT___036292_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021771_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026770_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026770_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021771_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11990(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11990\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027803_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018280_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026274_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026276_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018280_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026276_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026274_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018280_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026274_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026276_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026276_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446474___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027802_ = ((IData)(vlSelfRef.scalerv_core__DOT___446474___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026276_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018280_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026274_))));
    vlSelfRef.scalerv_core__DOT___027206_ = ((IData)(vlSelfRef.scalerv_core__DOT___446319___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027000_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024977_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027226_))));
    vlSelfRef.scalerv_core__DOT___027207_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024977_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027226_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027000_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024977_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027000_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027226_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024977_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027226_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027000_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027000_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446319___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___050351_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___027803_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026225_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026225_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___027803_))));
    vlSelfRef.scalerv_core__DOT___050350_ = ((IData)(vlSelfRef.scalerv_core__DOT___027803_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026225_));
    vlSelfRef.scalerv_core__DOT___042040_ = ((IData)(vlSelfRef.scalerv_core__DOT___027207_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026775_));
    vlSelfRef.scalerv_core__DOT___042041_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___027207_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026775_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026775_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___027207_))));
    vlSelfRef.scalerv_core__DOT___358559___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___050351_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___050350_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11991(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11991\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_338 = ((IData)(vlSelfRef.scalerv_core__DOT___106094_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___106098_));
    vlSelfRef.scalerv_core__DOT___176781_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___122462_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___176780_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___122462_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___176780_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11992(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11992\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156014_ = (((IData)(vlSelfRef.scalerv_core__DOT___058582_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___156013_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___058583_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11993(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11993\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___022698_;
    scalerv_core__DOT___022698_ = 0;
    CData/*0:0*/ scalerv_core__DOT___026289_;
    scalerv_core__DOT___026289_ = 0;
    CData/*0:0*/ scalerv_core__DOT___445040___DOT__int_fwire_2;
    scalerv_core__DOT___445040___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___446624___DOT__int_fwire_2;
    scalerv_core__DOT___446624___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___022697_ = ((IData)(vlSelfRef.scalerv_core__DOT___445233___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023033_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021565_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023029_))));
    scalerv_core__DOT___022698_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021565_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023029_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___023033_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021565_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023033_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___023029_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___021565_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023029_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___023033_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___023033_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___445233___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026288_ = ((IData)(vlSelfRef.scalerv_core__DOT___446080___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026311_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022196_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017347_))));
    scalerv_core__DOT___026289_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022196_)) 
                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017347_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___026311_))) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022196_)) 
                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026311_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___017347_))) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___022196_) 
                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017347_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___026311_)))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___026311_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___446080___DOT__int_fwire_2)))));
    scalerv_core__DOT___445040___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___022698_) & (IData)(vlSelfRef.scalerv_core__DOT___025335_));
    scalerv_core__DOT___446624___DOT__int_fwire_2 = 
        ((IData)(scalerv_core__DOT___026289_) & (IData)(vlSelfRef.scalerv_core__DOT___028500_));
    vlSelfRef.scalerv_core__DOT___021784_ = ((IData)(scalerv_core__DOT___445040___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022665_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025335_) 
                                                   | (IData)(scalerv_core__DOT___022698_))));
    vlSelfRef.scalerv_core__DOT___021785_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025335_)) 
                                              & ((~ (IData)(scalerv_core__DOT___022698_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022665_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025335_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022665_)) 
                                                    & (IData)(scalerv_core__DOT___022698_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025335_) 
                                                    & ((~ (IData)(scalerv_core__DOT___022698_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022665_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022665_) 
                                                      & (IData)(scalerv_core__DOT___445040___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028335_ = ((IData)(scalerv_core__DOT___446624___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018323_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028500_) 
                                                   | (IData)(scalerv_core__DOT___026289_))));
    vlSelfRef.scalerv_core__DOT___028336_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028500_)) 
                                              & ((~ (IData)(scalerv_core__DOT___026289_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018323_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028500_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018323_)) 
                                                    & (IData)(scalerv_core__DOT___026289_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028500_) 
                                                    & ((~ (IData)(scalerv_core__DOT___026289_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018323_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018323_) 
                                                      & (IData)(scalerv_core__DOT___446624___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___057252_ = ((IData)(vlSelfRef.scalerv_core__DOT___021785_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___019198_));
    vlSelfRef.scalerv_core__DOT___057253_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021785_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___019198_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019198_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021785_))));
    vlSelfRef.scalerv_core__DOT___056671_ = ((IData)(vlSelfRef.scalerv_core__DOT___028336_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027971_));
    vlSelfRef.scalerv_core__DOT___056672_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___028336_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027971_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027971_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___028336_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11994(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11994\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039141_ = ((IData)(vlSelfRef.scalerv_core__DOT___019199_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___017212_));
    vlSelfRef.scalerv_core__DOT___039142_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019199_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___017212_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017212_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019199_))));
    vlSelfRef.scalerv_core__DOT___056669_ = ((IData)(vlSelfRef.scalerv_core__DOT___027972_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021896_));
    vlSelfRef.scalerv_core__DOT___056670_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___027972_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021896_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021896_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___027972_))));
    vlSelfRef.scalerv_core__DOT___359029___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056670_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056669_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11995(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11995\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___254359___DOT__int_fwire_0 
        = ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___012839_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___043229_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043229_)) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___012839_))) 
             | (((((((~ (IData)(vlSelfRef.scalerv_core__DOT___012830_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___054379_)) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054379_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___012830_))) 
                   | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012829_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___050902_)) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050902_)) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___012829_))) 
                       | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012828_)) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___060695_)) 
                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060695_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___012828_))) 
                           | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012827_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___059867_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059867_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___012827_))) 
                               | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012826_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___046111_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046111_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___012826_))) 
                                   | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012825_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___045388_)) 
                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045388_)) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___012825_))) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___045389_)) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___254342___DOT__int_fwire_0))) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___046112_))) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___059868_))) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___060696_))) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___050903_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___054380_)) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___059481_) 
                    | ((IData)(vlSelfRef.scalerv_core__DOT___059876_) 
                       | ((IData)(vlSelfRef.scalerv_core__DOT___045933_) 
                          | ((IData)(vlSelfRef.scalerv_core__DOT___047243_) 
                             | ((IData)(vlSelfRef.scalerv_core__DOT___045601_) 
                                | ((IData)(vlSelfRef.scalerv_core__DOT___046794_) 
                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___012831_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___053733_)) 
                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053733_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___012831_))) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___050101_))))))))) 
                & (IData)(vlSelfRef.scalerv_core__DOT___254357___DOT____VdfgRegularize_h469bbfae_0_0))) 
            & (IData)(vlSelfRef.scalerv_core__DOT___043230_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047621_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11996(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11996\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___256982___DOT__int_fwire_0 
        = ((((((((((~ (IData)(vlSelfRef.scalerv_core__DOT___012800_)) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___038253_)) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038253_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___012800_))) 
                 | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012799_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___043950_)) 
                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043950_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___012799_))) 
                     | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012798_)) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___054264_)) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054264_)) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___012798_))) 
                         | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012797_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___038029_)) 
                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038029_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___012797_))) 
                             | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012796_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___039565_)) 
                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039565_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___012796_))) 
                                 | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012795_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___050053_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050053_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___012795_))) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___050054_)) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___256960___DOT__int_fwire_0))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___039566_))) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___038030_))) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___054265_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___043951_))) 
                & (IData)(vlSelfRef.scalerv_core__DOT___038254_)) 
               | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___012801_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___031952_)) 
                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031952_)) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___012801_))) 
                  | ((IData)(vlSelfRef.scalerv_core__DOT___031957_) 
                     | ((IData)(vlSelfRef.scalerv_core__DOT___049939_) 
                        | ((IData)(vlSelfRef.scalerv_core__DOT___037784_) 
                           | ((IData)(vlSelfRef.scalerv_core__DOT___031951_) 
                              | ((IData)(vlSelfRef.scalerv_core__DOT___037955_) 
                                 | ((IData)(vlSelfRef.scalerv_core__DOT___059892_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___050858_))))))))) 
              & (IData)(vlSelfRef.scalerv_core__DOT___256975___DOT____VdfgRegularize_h469bbfae_0_0)) 
             | ((IData)(vlSelfRef.scalerv_core__DOT___037321_) 
                | ((IData)(vlSelfRef.scalerv_core__DOT___034429_) 
                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___012809_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___044594_)) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044594_)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___012809_))) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___059889_) 
                         | (IData)(vlSelfRef.scalerv_core__DOT___046039_)))))) 
            & (IData)(vlSelfRef.scalerv_core__DOT___256981___DOT____VdfgRegularize_h469bbfae_0_0)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047562_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11997(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11997\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___245894___DOT__int_fwire_0 
        = ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___011766_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___050326_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050326_)) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___011766_))) 
             | (((((((~ (IData)(vlSelfRef.scalerv_core__DOT___011757_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___033714_)) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033714_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___011757_))) 
                   | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011756_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___035795_)) 
                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035795_)) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___011756_))) 
                       | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011755_)) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___041946_)) 
                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041946_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___011755_))) 
                           | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011754_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___042271_)) 
                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042271_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___011754_))) 
                               | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011753_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___044912_)) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044912_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___011753_))) 
                                   | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011752_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___048735_)) 
                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048735_)) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___011752_))) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___048736_)) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___245877___DOT__int_fwire_0))) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___044913_))) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___042272_))) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___041947_))) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___035796_))) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___033715_)) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___050165_) 
                    | ((IData)(vlSelfRef.scalerv_core__DOT___046351_) 
                       | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011758_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___043521_)) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043521_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___011758_))) 
                          | ((IData)(vlSelfRef.scalerv_core__DOT___047927_) 
                             | ((IData)(vlSelfRef.scalerv_core__DOT___037935_) 
                                | ((IData)(vlSelfRef.scalerv_core__DOT___055610_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___049551_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___039542_))))))))) 
                & (IData)(vlSelfRef.scalerv_core__DOT___245892___DOT____VdfgRegularize_h469bbfae_0_0))) 
            & (IData)(vlSelfRef.scalerv_core__DOT___050327_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___057416_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11998(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11998\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049520_ = ((IData)(vlSelfRef.scalerv_core__DOT___011690_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___237710_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__11999(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__11999\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045611_ = ((IData)(vlSelfRef.scalerv_core__DOT___237860_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___011689_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12000(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12000\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039246_ = ((IData)(vlSelfRef.scalerv_core__DOT___011688_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___078418_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12001(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12001\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___033575_ = ((IData)(vlSelfRef.scalerv_core__DOT___083751_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___011697_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12002(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12002\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038313_ = ((IData)(vlSelfRef.scalerv_core__DOT___011686_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___085283_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12003(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12003\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047057_ = ((IData)(vlSelfRef.scalerv_core__DOT___089991_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___011683_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12004(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12004\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043491_ = ((IData)(vlSelfRef.scalerv_core__DOT___090796_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___011696_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12005(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12005\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055529_ = ((IData)(vlSelfRef.scalerv_core__DOT___011685_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___091370_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12006(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12006\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048716_ = ((IData)(vlSelfRef.scalerv_core__DOT___011695_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___091400_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12007(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12007\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047905_ = ((IData)(vlSelfRef.scalerv_core__DOT___011684_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___095583_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12008(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12008\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052617_ = ((IData)(vlSelfRef.scalerv_core__DOT___011693_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096326_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12009(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12009\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056287_ = ((IData)(vlSelfRef.scalerv_core__DOT___011694_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___096414_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12010(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12010\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056308_ = ((IData)(vlSelfRef.scalerv_core__DOT___011691_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___107068_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12011(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12011\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056815_ = ((IData)(vlSelfRef.scalerv_core__DOT___011687_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___108856_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12012(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12012\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057124_ = ((IData)(vlSelfRef.scalerv_core__DOT___085080_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___011706_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12013(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12013\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055414_ = ((IData)(vlSelfRef.scalerv_core__DOT___011692_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___237847_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12014(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12014\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057437_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___237407_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___011700_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011700_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___237407_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12015(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12015\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___034120_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___090773_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___011704_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011704_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___090773_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12016(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12016\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050293_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___093397_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___011702_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011702_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___093397_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12017(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12017\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044865_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___105683_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___011701_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011701_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___105683_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12018(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12018\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056802_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___106431_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___011705_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011705_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___106431_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12019(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12019\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055399_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___109216_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___011699_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011699_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___109216_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12020(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12020\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036406_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___111895_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___011703_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011703_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___111895_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12021(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12021\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036402_ = ((IData)(vlSelfRef.scalerv_core__DOT___091786_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___011712_));
    vlSelfRef.scalerv_core__DOT___036403_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___091786_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___011712_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___011712_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___091786_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12022(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12022\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056330_ = ((IData)(vlSelfRef.scalerv_core__DOT___011710_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___091376_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12023(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12023\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056292_ = ((IData)(vlSelfRef.scalerv_core__DOT___011709_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___093439_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12024(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12024\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046353_ = ((IData)(vlSelfRef.scalerv_core__DOT___237837_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___011707_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12025(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12025\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___031598_;
    scalerv_core__DOT___031598_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036701_;
    scalerv_core__DOT___036701_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036702_;
    scalerv_core__DOT___036702_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036775_;
    scalerv_core__DOT___036775_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037419_;
    scalerv_core__DOT___037419_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037420_;
    scalerv_core__DOT___037420_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038122_;
    scalerv_core__DOT___038122_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038123_;
    scalerv_core__DOT___038123_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038785_;
    scalerv_core__DOT___038785_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038801_;
    scalerv_core__DOT___038801_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039459_;
    scalerv_core__DOT___039459_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040426_;
    scalerv_core__DOT___040426_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041840_;
    scalerv_core__DOT___041840_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048926_;
    scalerv_core__DOT___048926_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053374_;
    scalerv_core__DOT___053374_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053375_;
    scalerv_core__DOT___053375_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053397_;
    scalerv_core__DOT___053397_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053398_;
    scalerv_core__DOT___053398_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053402_;
    scalerv_core__DOT___053402_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053443_;
    scalerv_core__DOT___053443_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053447_;
    scalerv_core__DOT___053447_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055007_;
    scalerv_core__DOT___055007_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055436_;
    scalerv_core__DOT___055436_ = 0;
    CData/*0:0*/ scalerv_core__DOT___056785_;
    scalerv_core__DOT___056785_ = 0;
    CData/*0:0*/ scalerv_core__DOT___056786_;
    scalerv_core__DOT___056786_ = 0;
    CData/*0:0*/ scalerv_core__DOT___056790_;
    scalerv_core__DOT___056790_ = 0;
    CData/*0:0*/ scalerv_core__DOT___056813_;
    scalerv_core__DOT___056813_ = 0;
    CData/*0:0*/ scalerv_core__DOT___057001_;
    scalerv_core__DOT___057001_ = 0;
    CData/*0:0*/ scalerv_core__DOT___057908_;
    scalerv_core__DOT___057908_ = 0;
    CData/*0:0*/ scalerv_core__DOT___057909_;
    scalerv_core__DOT___057909_ = 0;
    CData/*0:0*/ scalerv_core__DOT___057934_;
    scalerv_core__DOT___057934_ = 0;
    CData/*0:0*/ scalerv_core__DOT___057935_;
    scalerv_core__DOT___057935_ = 0;
    CData/*0:0*/ scalerv_core__DOT___057945_;
    scalerv_core__DOT___057945_ = 0;
    CData/*0:0*/ scalerv_core__DOT___057946_;
    scalerv_core__DOT___057946_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058205_;
    scalerv_core__DOT___058205_ = 0;
    CData/*0:0*/ scalerv_core__DOT___091867_;
    scalerv_core__DOT___091867_ = 0;
    CData/*0:0*/ scalerv_core__DOT___091868_;
    scalerv_core__DOT___091868_ = 0;
    CData/*0:0*/ scalerv_core__DOT___093683_;
    scalerv_core__DOT___093683_ = 0;
    CData/*0:0*/ scalerv_core__DOT___095038_;
    scalerv_core__DOT___095038_ = 0;
    CData/*0:0*/ scalerv_core__DOT___099687_;
    scalerv_core__DOT___099687_ = 0;
    CData/*0:0*/ scalerv_core__DOT___108037_;
    scalerv_core__DOT___108037_ = 0;
    CData/*0:0*/ scalerv_core__DOT___144225_;
    scalerv_core__DOT___144225_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229880_;
    scalerv_core__DOT___229880_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229881_;
    scalerv_core__DOT___229881_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229883_;
    scalerv_core__DOT___229883_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229887_;
    scalerv_core__DOT___229887_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229903_;
    scalerv_core__DOT___229903_ = 0;
    CData/*0:0*/ scalerv_core__DOT___249588___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249588___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___249600___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249600___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___249608___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249608___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___058205_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___058202_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___058203_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058202_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___058203_)))));
    scalerv_core__DOT___053397_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053395_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___237092_)));
    scalerv_core__DOT___053398_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___237092_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___053395_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053395_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___237092_)));
    scalerv_core__DOT___056813_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___086274_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___056810_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___056810_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___086274_)));
    scalerv_core__DOT___053374_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053372_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___081376_))));
    scalerv_core__DOT___053375_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___053372_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___081376_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053372_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___081376_)))));
    scalerv_core__DOT___037419_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037417_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___037418_))));
    scalerv_core__DOT___037420_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___037417_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___037418_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037417_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037418_)))));
    scalerv_core__DOT___038801_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___038798_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___038799_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038798_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___038799_)))));
    scalerv_core__DOT___053447_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___053444_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___053445_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053444_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___053445_)))));
    scalerv_core__DOT___036775_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___036772_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___036773_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036772_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___036773_)))));
    scalerv_core__DOT___031598_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___091882_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___031596_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031596_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___091882_)));
    scalerv_core__DOT___057945_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___057943_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___057944_))));
    scalerv_core__DOT___057946_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___057943_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___057944_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057943_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___057944_)))));
    scalerv_core__DOT___057908_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___057906_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___057907_))));
    scalerv_core__DOT___057909_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___057906_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___057907_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057906_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___057907_)))));
    scalerv_core__DOT___053402_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___053399_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___053400_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053399_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___053400_)))));
    scalerv_core__DOT___057934_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___057932_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___057933_))));
    scalerv_core__DOT___057935_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___057932_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___057933_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057932_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___057933_)))));
    scalerv_core__DOT___038122_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038120_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___038121_))));
    scalerv_core__DOT___038123_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___038120_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___038121_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038120_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___038121_)))));
    scalerv_core__DOT___039459_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___039456_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___039457_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039456_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___039457_)))));
    scalerv_core__DOT___055007_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085162_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___055005_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055005_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___085162_)));
    scalerv_core__DOT___036701_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036699_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___036700_))));
    scalerv_core__DOT___036702_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___036699_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___036700_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036699_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___036700_)))));
    scalerv_core__DOT___056785_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___056783_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___056784_))));
    scalerv_core__DOT___056786_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___056783_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___056784_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___056783_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___056784_)))));
    scalerv_core__DOT___041840_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041837_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041838_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041837_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041838_)))));
    scalerv_core__DOT___048926_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___048923_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___048924_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048923_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___048924_)))));
    scalerv_core__DOT___055436_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___055433_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___055434_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055433_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___055434_)))));
    scalerv_core__DOT___056790_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___056787_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___056788_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___056787_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___056788_)))));
    scalerv_core__DOT___040426_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___109206_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___040423_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040423_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___109206_)));
    scalerv_core__DOT___038785_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___038782_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___038783_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038782_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___038783_)))));
    scalerv_core__DOT___053443_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___053440_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___053441_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053440_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___053441_)))));
    scalerv_core__DOT___057001_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___056998_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___056999_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___056998_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___056999_)))));
    scalerv_core__DOT___229903_ = (((IData)(scalerv_core__DOT___057935_) 
                                    | (((IData)(scalerv_core__DOT___038123_) 
                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045750_)) 
                                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___045751_)))) 
                                       & (IData)(scalerv_core__DOT___038122_))) 
                                   & (IData)(scalerv_core__DOT___057934_));
    scalerv_core__DOT___229880_ = (1U & ((IData)(scalerv_core__DOT___038123_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___045750_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___045751_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045750_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___045751_)))) 
                                            | (IData)(scalerv_core__DOT___057935_))));
    scalerv_core__DOT___249588___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___053399_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___053400_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___041837_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___041838_))) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___041269_)) 
                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___041270_))) 
                          | (IData)(scalerv_core__DOT___041840_))) 
                      | (IData)(scalerv_core__DOT___053402_))) 
                  | (IData)(scalerv_core__DOT___048926_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048923_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___048924_)))));
    scalerv_core__DOT___229881_ = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___041269_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___041270_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041269_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___041270_)))) 
                                         | ((IData)(scalerv_core__DOT___048926_) 
                                            | ((IData)(scalerv_core__DOT___041840_) 
                                               | (IData)(scalerv_core__DOT___053402_)))));
    scalerv_core__DOT___249600___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___038798_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___038799_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___055433_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___055434_))) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___040423_)) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___109206_)) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___056810_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___086274_)) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___056787_)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___056788_))) 
                                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___036772_)) 
                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___036773_))) 
                                       & ((IData)(scalerv_core__DOT___036775_) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036072_)) 
                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___036073_))))) 
                                      | (IData)(scalerv_core__DOT___056790_))) 
                                  | (IData)(scalerv_core__DOT___056813_))) 
                              | (IData)(scalerv_core__DOT___040426_))) 
                          | (IData)(scalerv_core__DOT___055436_))) 
                      | (IData)(scalerv_core__DOT___038801_))) 
                  | (IData)(scalerv_core__DOT___053447_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053444_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___053445_)))));
    scalerv_core__DOT___229883_ = (1U & ((IData)(scalerv_core__DOT___040426_) 
                                         | ((IData)(scalerv_core__DOT___036775_) 
                                            | ((IData)(scalerv_core__DOT___056790_) 
                                               | ((IData)(scalerv_core__DOT___038801_) 
                                                  | ((IData)(scalerv_core__DOT___056813_) 
                                                     | ((IData)(scalerv_core__DOT___055436_) 
                                                        | ((((IData)(vlSelfRef.scalerv_core__DOT___036072_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___036073_)) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036072_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___036073_)))) 
                                                           | (IData)(scalerv_core__DOT___053447_)))))))));
    scalerv_core__DOT___249608___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___039456_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___039457_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___056998_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___056999_))) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___055005_)) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___085162_)) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___053440_)) 
                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___053441_))) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031596_)) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___091882_)) 
                                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___038782_)) 
                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___038783_))) 
                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___038099_)) 
                                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___038100_))) 
                                          | (IData)(scalerv_core__DOT___038785_))) 
                                      | (IData)(scalerv_core__DOT___031598_))) 
                                  | (IData)(scalerv_core__DOT___053443_))) 
                              | (IData)(scalerv_core__DOT___055007_))) 
                          | (IData)(scalerv_core__DOT___057001_))) 
                      | (IData)(scalerv_core__DOT___039459_))) 
                  | (IData)(scalerv_core__DOT___058205_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058202_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___058203_)))));
    scalerv_core__DOT___229887_ = (1U & ((IData)(scalerv_core__DOT___053443_) 
                                         | ((IData)(scalerv_core__DOT___057001_) 
                                            | ((((IData)(vlSelfRef.scalerv_core__DOT___038099_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038100_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038099_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___038100_)))) 
                                               | ((IData)(scalerv_core__DOT___055007_) 
                                                  | ((IData)(scalerv_core__DOT___058205_) 
                                                     | ((IData)(scalerv_core__DOT___038785_) 
                                                        | ((IData)(scalerv_core__DOT___031598_) 
                                                           | (IData)(scalerv_core__DOT___039459_)))))))));
    vlSelfRef.scalerv_core__DOT___229889_ = (1U & (
                                                   (~ 
                                                    ((IData)(scalerv_core__DOT___229880_) 
                                                     | ((IData)(scalerv_core__DOT___229881_) 
                                                        | ((IData)(scalerv_core__DOT___229883_) 
                                                           | (((IData)(scalerv_core__DOT___037420_) 
                                                               | ((IData)(scalerv_core__DOT___053398_) 
                                                                  | ((IData)(scalerv_core__DOT___053375_) 
                                                                     | ((IData)(scalerv_core__DOT___056786_) 
                                                                        | ((IData)(scalerv_core__DOT___036702_) 
                                                                           | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___090754_)) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___039992_)) 
                                                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039992_)) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___090754_))) 
                                                                              | ((IData)(scalerv_core__DOT___057909_) 
                                                                                | (IData)(scalerv_core__DOT___057946_)))))))) 
                                                              | (IData)(scalerv_core__DOT___229887_)))))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___001402_)));
    vlSelfRef.scalerv_core__DOT___229920_ = (((IData)(scalerv_core__DOT___229887_) 
                                              | (((IData)(scalerv_core__DOT___229883_) 
                                                  | (((IData)(scalerv_core__DOT___229880_) 
                                                      | (((IData)(scalerv_core__DOT___036702_) 
                                                          | (((IData)(scalerv_core__DOT___229881_) 
                                                              | (((IData)(scalerv_core__DOT___056786_) 
                                                                  | (((IData)(scalerv_core__DOT___037420_) 
                                                                      | (((IData)(scalerv_core__DOT___053375_) 
                                                                          | (((IData)(scalerv_core__DOT___057909_) 
                                                                              | (((IData)(scalerv_core__DOT___053398_) 
                                                                                | (((IData)(scalerv_core__DOT___057946_) 
                                                                                | (~ 
                                                                                ((~ (IData)(vlSelfRef.scalerv_core__DOT___039992_)) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___090754_)))) 
                                                                                & (IData)(scalerv_core__DOT___057945_))) 
                                                                                & (IData)(scalerv_core__DOT___053397_))) 
                                                                             & (IData)(scalerv_core__DOT___057908_))) 
                                                                         & (IData)(scalerv_core__DOT___053374_))) 
                                                                     & (IData)(scalerv_core__DOT___037419_))) 
                                                                 & (IData)(scalerv_core__DOT___056785_))) 
                                                             & (IData)(scalerv_core__DOT___249588___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                         & (IData)(scalerv_core__DOT___036701_))) 
                                                     & (IData)(scalerv_core__DOT___229903_))) 
                                                 & (IData)(scalerv_core__DOT___249600___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             & (IData)(scalerv_core__DOT___249608___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___144225_ = ((IData)(vlSelfRef.scalerv_core__DOT___229889_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___229920_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___090754_)));
    vlSelfRef.scalerv_core__DOT___087208_ = ((IData)(vlSelfRef.scalerv_core__DOT___229889_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___229920_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___037417_)));
    vlSelfRef.scalerv_core__DOT___086275_ = ((IData)(vlSelfRef.scalerv_core__DOT___229889_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___229920_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___056810_)));
    vlSelfRef.scalerv_core__DOT___233861_ = ((IData)(vlSelfRef.scalerv_core__DOT___229889_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___229920_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___038798_)));
    vlSelfRef.scalerv_core__DOT___233743_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___229889_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___229920_))));
    vlSelfRef.scalerv_core__DOT___229922_ = ((IData)(vlSelfRef.scalerv_core__DOT___229889_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___229920_));
    vlSelfRef.scalerv_core__DOT___043333_ = (((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___039992_)) 
                                             & (IData)(scalerv_core__DOT___144225_));
    scalerv_core__DOT___093683_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233743_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___053395_))));
    scalerv_core__DOT___108037_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233743_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___053372_))));
    scalerv_core__DOT___095038_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233743_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___036772_))));
    vlSelfRef.scalerv_core__DOT___086276_ = (((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___086274_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___086275_));
    vlSelfRef.scalerv_core__DOT___176885_ = ((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___091882_));
    vlSelfRef.scalerv_core__DOT___099704_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___233743_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___053440_))));
    vlSelfRef.scalerv_core__DOT___104776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___233743_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___058202_))));
    scalerv_core__DOT___091867_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233743_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___056998_))));
    vlSelfRef.scalerv_core__DOT___085163_ = ((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___085162_));
    vlSelfRef.scalerv_core__DOT___058852_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___056784_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___056783_)))));
    vlSelfRef.scalerv_core__DOT___039988_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___087208_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___037418_))))));
    vlSelfRef.scalerv_core__DOT___053392_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036700_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036699_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)))));
    vlSelfRef.scalerv_core__DOT___040615_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041270_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___041269_)))));
    vlSelfRef.scalerv_core__DOT___084492_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___057943_))));
    vlSelfRef.scalerv_core__DOT___084549_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___057906_))));
    vlSelfRef.scalerv_core__DOT___085113_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___036072_))));
    vlSelfRef.scalerv_core__DOT___036090_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038100_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___038099_)))));
    vlSelfRef.scalerv_core__DOT___081407_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___045750_))));
    vlSelfRef.scalerv_core__DOT___041262_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041838_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___041837_)))));
    vlSelfRef.scalerv_core__DOT___053489_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048924_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___048923_)))));
    vlSelfRef.scalerv_core__DOT___233139_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___053399_))));
    vlSelfRef.scalerv_core__DOT___042466_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___056788_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___056787_)))));
    vlSelfRef.scalerv_core__DOT___033727_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___055434_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___055433_)))));
    vlSelfRef.scalerv_core__DOT___043980_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___109206_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___040423_)))));
    vlSelfRef.scalerv_core__DOT___234033_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___057932_))));
    vlSelfRef.scalerv_core__DOT___091812_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___038120_))));
    vlSelfRef.scalerv_core__DOT___091850_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038782_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___091843_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___230147_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___091844_)))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___233743_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___091848_))))));
    vlSelfRef.scalerv_core__DOT___088208_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___039456_))));
    vlSelfRef.scalerv_core__DOT___055643_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___053445_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___053444_)))));
    vlSelfRef.scalerv_core__DOT___030896_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___233861_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___038799_))))));
    scalerv_core__DOT___099687_ = ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___230147_));
    vlSelfRef.scalerv_core__DOT___053462_ = (((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___237092_))) 
                                             & (IData)(scalerv_core__DOT___093683_));
    vlSelfRef.scalerv_core__DOT___036094_ = (((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___081376_)) 
                                             & (IData)(scalerv_core__DOT___108037_));
    vlSelfRef.scalerv_core__DOT___058793_ = (((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___036773_)) 
                                             & (IData)(scalerv_core__DOT___095038_));
    vlSelfRef.scalerv_core__DOT___036769_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031596_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___176885_));
    vlSelfRef.scalerv_core__DOT___110818_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___104776_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___233743_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___058203_)))));
    scalerv_core__DOT___091868_ = (((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___091866_)) 
                                   & (IData)(scalerv_core__DOT___091867_));
    vlSelfRef.scalerv_core__DOT___037389_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___055005_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___085163_));
    vlSelfRef.scalerv_core__DOT___044849_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___057944_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___084492_));
    vlSelfRef.scalerv_core__DOT___041865_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___057907_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___084549_));
    vlSelfRef.scalerv_core__DOT___041830_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036073_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___085113_));
    vlSelfRef.scalerv_core__DOT___032281_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___045751_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___081407_));
    vlSelfRef.scalerv_core__DOT___058856_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___053400_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___233139_));
    vlSelfRef.scalerv_core__DOT___036793_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___057933_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___234033_));
    vlSelfRef.scalerv_core__DOT___042490_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___038121_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___091812_));
    vlSelfRef.scalerv_core__DOT___043837_ = (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___039457_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___088208_));
    vlSelfRef.scalerv_core__DOT___099689_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___099683_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___099684_) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___099686_)) 
                                                         | (~ (IData)(scalerv_core__DOT___099687_))))));
    vlSelfRef.scalerv_core__DOT___099703_ = (((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___099701_)) 
                                             | (((~ (IData)(scalerv_core__DOT___099687_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___233743_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___099693_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___099701_)) 
                                                   | ((~ (IData)(scalerv_core__DOT___099687_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___099693_)))));
    vlSelfRef.scalerv_core__DOT___038096_ = (((IData)(vlSelfRef.scalerv_core__DOT___085621_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___085623_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___233695_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___085618_))))) 
                                             & (IData)(scalerv_core__DOT___091868_));
    vlSelfRef.scalerv_core__DOT___043827_ = ((IData)(vlSelfRef.scalerv_core__DOT___099689_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___099703_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099704_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12026(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12026\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382850___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011365_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176479_));
    vlSelfRef.scalerv_core__DOT___382850___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011365_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___176479_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12027(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12027\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176475_ = ((IData)(vlSelfRef.scalerv_core__DOT___011368_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_658));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12028(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12028\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176455_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_657) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_658));
    vlSelfRef.scalerv_core__DOT___382842___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___176475_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011369_));
    vlSelfRef.scalerv_core__DOT___382842___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011369_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176475_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12029(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12029\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382822___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011380_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176466_));
    vlSelfRef.scalerv_core__DOT___382822___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011380_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___176466_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12030(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12030\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382826___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___176468_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011378_));
    vlSelfRef.scalerv_core__DOT___382826___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011378_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176468_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12031(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12031\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___439288___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___221511_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___001171_));
    vlSelfRef.scalerv_core__DOT___439288___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001171_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___221511_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12032(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12032\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_340;
    __VdfgRegularize_hd87f99a1_1_340 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___105709_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___054213_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___105692_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054213_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___105692_)))));
    vlSelfRef.scalerv_core__DOT___105693_ = ((IData)(vlSelfRef.scalerv_core__DOT___293771___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___105692_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___054212_)));
    vlSelfRef.scalerv_core__DOT___105710_ = ((IData)(vlSelfRef.scalerv_core__DOT___293771___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___105701_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___054212_)));
    vlSelfRef.scalerv_core__DOT___152631_ = ((IData)(vlSelfRef.scalerv_core__DOT___080117_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___105709_));
    vlSelfRef.scalerv_core__DOT___121057_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___105709_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___121056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___105709_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___121056_)))));
    __VdfgRegularize_hd87f99a1_1_340 = ((IData)(vlSelfRef.scalerv_core__DOT___106889_) 
                                        | ((IData)(vlSelfRef.scalerv_core__DOT___092761_) 
                                           | (IData)(vlSelfRef.scalerv_core__DOT___105709_)));
    vlSelfRef.scalerv_core__DOT___121058_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___092322_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___121057_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___279548___DOT__int_fwire_2) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___121057_)) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___092774_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___106064_)))));
    vlSelfRef.scalerv_core__DOT___106891_ = ((IData)(vlSelfRef.scalerv_core__DOT___080205_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_340));
    vlSelfRef.scalerv_core__DOT___134473_ = ((IData)(vlSelfRef.scalerv_core__DOT___093641_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_340));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12033(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12033\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___105705_ = (((IData)(vlSelfRef.scalerv_core__DOT___105701_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___105702_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___293783___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12034(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12034\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109123_ = ((IData)(vlSelfRef.scalerv_core__DOT___298330___DOT__int_fwire_1) 
                                             | (((((IData)(vlSelfRef.scalerv_core__DOT___105701_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___105702_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___105704_)) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___054217_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_350))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___031633_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_350))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12035(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12035\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___354766___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___354766___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___354766___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___152613_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152634_));
    vlSelfRef.scalerv_core__DOT___031245_ = (((((IData)(vlSelfRef.scalerv_core__DOT___106091_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___113630_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___107393_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___109557_)))) 
                                               | ((~ 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___080219_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___113630_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___106091_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___109557_))))) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___084861_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___113632_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___106903_)))) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___080154_)))) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___084851_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___113640_)) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___304139___DOT__int_fwire_2) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___113638_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___113640_) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___080153_)))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___030084_ = (((IData)(vlSelfRef.scalerv_core__DOT___114170_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___084863_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___106091_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___152635_ = (((IData)(vlSelfRef.scalerv_core__DOT___149663_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___105833_)) 
                                             & (IData)(scalerv_core__DOT___354766___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12036(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12036\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041930_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012025_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012025_)));
    vlSelfRef.scalerv_core__DOT___046226_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012025_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012025_)));
    vlSelfRef.scalerv_core__DOT___046225_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012025_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12037(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12037\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050989_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012115_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012115_)));
    vlSelfRef.scalerv_core__DOT___060523_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012115_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012115_)));
    vlSelfRef.scalerv_core__DOT___060522_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012115_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12038(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12038\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040751_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012175_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012175_)));
    vlSelfRef.scalerv_core__DOT___044152_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012175_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012175_)));
    vlSelfRef.scalerv_core__DOT___044151_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012175_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12039(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12039\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060863_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013308_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013308_)));
    vlSelfRef.scalerv_core__DOT___044407_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013308_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013308_)));
    vlSelfRef.scalerv_core__DOT___044406_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013308_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12040(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12040\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029501_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012085_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012085_)));
    vlSelfRef.scalerv_core__DOT___053689_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012085_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012085_)));
    vlSelfRef.scalerv_core__DOT___053688_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012085_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12041(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12041\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043658_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013398_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013398_)));
    vlSelfRef.scalerv_core__DOT___045053_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013398_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013398_)));
    vlSelfRef.scalerv_core__DOT___045052_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013398_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12042(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12042\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043772_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013548_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013548_)));
    vlSelfRef.scalerv_core__DOT___031739_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013548_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013548_)));
    vlSelfRef.scalerv_core__DOT___031738_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013548_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12043(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12043\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039635_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012445_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012445_)));
    vlSelfRef.scalerv_core__DOT___030653_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012445_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012445_)));
    vlSelfRef.scalerv_core__DOT___030652_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012445_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12044(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12044\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043676_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013458_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013458_)));
    vlSelfRef.scalerv_core__DOT___034101_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013458_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013458_)));
    vlSelfRef.scalerv_core__DOT___034100_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013458_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12045(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12045\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055847_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013278_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013278_)));
    vlSelfRef.scalerv_core__DOT___045016_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013278_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013278_)));
    vlSelfRef.scalerv_core__DOT___045015_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013278_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12046(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12046\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047151_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013128_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013128_)));
    vlSelfRef.scalerv_core__DOT___029676_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013128_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013128_)));
    vlSelfRef.scalerv_core__DOT___029675_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013128_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12047(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12047\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036215_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012205_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012205_)));
    vlSelfRef.scalerv_core__DOT___039604_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012205_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012205_)));
    vlSelfRef.scalerv_core__DOT___039603_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012205_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12048(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12048\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058333_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012325_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012325_)));
    vlSelfRef.scalerv_core__DOT___038302_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012325_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012325_)));
    vlSelfRef.scalerv_core__DOT___038301_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012325_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12049(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12049\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052219_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012265_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012265_)));
    vlSelfRef.scalerv_core__DOT___053466_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012265_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012265_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12050(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12050\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041405_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012235_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012235_)));
    vlSelfRef.scalerv_core__DOT___053626_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012235_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012235_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12051(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12051\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052638_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012355_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012355_)));
    vlSelfRef.scalerv_core__DOT___056875_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012355_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012355_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12052(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12052\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052615_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012385_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012385_)));
    vlSelfRef.scalerv_core__DOT___052554_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012385_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012385_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12053(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12053\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039560_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012055_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012055_)));
    vlSelfRef.scalerv_core__DOT___040134_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012055_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012055_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12054(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12054\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055451_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013368_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013368_)));
    vlSelfRef.scalerv_core__DOT___048113_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013368_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013368_)));
    vlSelfRef.scalerv_core__DOT___048112_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013368_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12055(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12055\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038580_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013218_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013218_)));
    vlSelfRef.scalerv_core__DOT___048845_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013218_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013218_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12056(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12056\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039643_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012475_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012475_)));
    vlSelfRef.scalerv_core__DOT___057203_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012475_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012475_)));
    vlSelfRef.scalerv_core__DOT___057202_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012475_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12057(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12057\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042844_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013158_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013158_)));
    vlSelfRef.scalerv_core__DOT___048023_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013158_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013158_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12058(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12058\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038977_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012415_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012415_)));
    vlSelfRef.scalerv_core__DOT___054412_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012415_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012415_)));
    vlSelfRef.scalerv_core__DOT___054411_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012415_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12059(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12059\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___033932_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013518_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013518_)));
    vlSelfRef.scalerv_core__DOT___046588_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013518_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013518_)));
    vlSelfRef.scalerv_core__DOT___046587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013518_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12060(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12060\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051637_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012295_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012295_)));
    vlSelfRef.scalerv_core__DOT___055566_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012295_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012295_)));
    vlSelfRef.scalerv_core__DOT___055565_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012295_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12061(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12061\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___059975_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013428_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013428_)));
    vlSelfRef.scalerv_core__DOT___034480_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013428_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013428_)));
    vlSelfRef.scalerv_core__DOT___034479_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013428_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12062(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12062\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049742_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013338_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013338_)));
    vlSelfRef.scalerv_core__DOT___049744_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013338_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013338_)));
    vlSelfRef.scalerv_core__DOT___049743_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013338_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12063(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12063\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___053533_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012145_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012145_)));
    vlSelfRef.scalerv_core__DOT___053825_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012145_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012145_)));
    vlSelfRef.scalerv_core__DOT___053824_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012145_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12064(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12064\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___054112_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013248_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013248_)));
    vlSelfRef.scalerv_core__DOT___055883_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013248_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013248_)));
    vlSelfRef.scalerv_core__DOT___055882_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013248_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12065(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12065\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044434_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013578_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013578_)));
    vlSelfRef.scalerv_core__DOT___060584_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013578_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013578_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12066(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12066\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048250_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013488_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013488_)));
    vlSelfRef.scalerv_core__DOT___048905_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013488_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013488_)));
    vlSelfRef.scalerv_core__DOT___048904_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013488_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12067(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12067\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055050_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013188_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013188_)));
    vlSelfRef.scalerv_core__DOT___050431_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013188_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013188_)));
    vlSelfRef.scalerv_core__DOT___050430_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___029674_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013188_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12068(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12068\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354775___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015413_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152641_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12069(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12069\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031046_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012026_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012026_)));
    vlSelfRef.scalerv_core__DOT___031045_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012026_)));
    vlSelfRef.scalerv_core__DOT___037521_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012026_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012026_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12070(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12070\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031966_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012266_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012266_)));
    vlSelfRef.scalerv_core__DOT___042317_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012266_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012266_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12071(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12071\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037625_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012236_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012236_)));
    vlSelfRef.scalerv_core__DOT___041989_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012236_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012236_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12072(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12072\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049008_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012356_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012356_)));
    vlSelfRef.scalerv_core__DOT___056901_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012356_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012356_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12073(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12073\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051291_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012116_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012116_)));
    vlSelfRef.scalerv_core__DOT___051290_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012116_)));
    vlSelfRef.scalerv_core__DOT___040733_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012116_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012116_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12074(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12074\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052518_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012386_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012386_)));
    vlSelfRef.scalerv_core__DOT___052589_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012386_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012386_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12075(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12075\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056408_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012056_)));
    vlSelfRef.scalerv_core__DOT___040719_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012056_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012056_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12076(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12076\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037545_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012086_)));
    vlSelfRef.scalerv_core__DOT___037544_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012086_)));
    vlSelfRef.scalerv_core__DOT___060508_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012086_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012086_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12077(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12077\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045121_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013399_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013399_)));
    vlSelfRef.scalerv_core__DOT___045120_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013399_)));
    vlSelfRef.scalerv_core__DOT___050523_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013399_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013399_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12078(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12078\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055440_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012176_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012176_)));
    vlSelfRef.scalerv_core__DOT___055439_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012176_)));
    vlSelfRef.scalerv_core__DOT___041393_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012176_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012176_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12079(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12079\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046466_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013309_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013309_)));
    vlSelfRef.scalerv_core__DOT___046465_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013309_)));
    vlSelfRef.scalerv_core__DOT___042909_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013309_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013309_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12080(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12080\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049064_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013549_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013549_)));
    vlSelfRef.scalerv_core__DOT___049063_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013549_)));
    vlSelfRef.scalerv_core__DOT___050658_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013549_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013549_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12081(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12081\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042024_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012446_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012446_)));
    vlSelfRef.scalerv_core__DOT___042023_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012446_)));
    vlSelfRef.scalerv_core__DOT___040839_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012446_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012446_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12082(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12082\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046904_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013459_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013459_)));
    vlSelfRef.scalerv_core__DOT___046903_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013459_)));
    vlSelfRef.scalerv_core__DOT___045758_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013459_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013459_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12083(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12083\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043627_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013369_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013369_)));
    vlSelfRef.scalerv_core__DOT___043626_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013369_)));
    vlSelfRef.scalerv_core__DOT___041936_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013369_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013369_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12084(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12084\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044994_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013219_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013219_)));
    vlSelfRef.scalerv_core__DOT___054012_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013219_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013219_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12085(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12085\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048060_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013279_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013279_)));
    vlSelfRef.scalerv_core__DOT___048059_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013279_)));
    vlSelfRef.scalerv_core__DOT___045034_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013279_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013279_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12086(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12086\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057710_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012476_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012476_)));
    vlSelfRef.scalerv_core__DOT___057709_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012476_)));
    vlSelfRef.scalerv_core__DOT___040847_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012476_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012476_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12087(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12087\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040764_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012206_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012206_)));
    vlSelfRef.scalerv_core__DOT___040763_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012206_)));
    vlSelfRef.scalerv_core__DOT___036939_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012206_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012206_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12088(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12088\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049640_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013159_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013159_)));
    vlSelfRef.scalerv_core__DOT___043120_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013159_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013159_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12089(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12089\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___059997_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012416_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012416_)));
    vlSelfRef.scalerv_core__DOT___059996_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012416_)));
    vlSelfRef.scalerv_core__DOT___040213_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012416_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012416_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12090(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12090\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047323_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013519_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013519_)));
    vlSelfRef.scalerv_core__DOT___047322_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013519_)));
    vlSelfRef.scalerv_core__DOT___048254_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013519_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013519_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12091(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12091\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036165_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012296_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012296_)));
    vlSelfRef.scalerv_core__DOT___036164_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012296_)));
    vlSelfRef.scalerv_core__DOT___038964_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012296_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012296_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12092(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12092\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___053980_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013429_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013429_)));
    vlSelfRef.scalerv_core__DOT___053979_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013429_)));
    vlSelfRef.scalerv_core__DOT___042651_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013429_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013429_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12093(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12093\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042911_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013339_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013339_)));
    vlSelfRef.scalerv_core__DOT___042910_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013339_)));
    vlSelfRef.scalerv_core__DOT___056250_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013339_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013339_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12094(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12094\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040211_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013129_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013129_)));
    vlSelfRef.scalerv_core__DOT___040210_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013129_)));
    vlSelfRef.scalerv_core__DOT___050129_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013129_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013129_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12095(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12095\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036194_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012146_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012146_)));
    vlSelfRef.scalerv_core__DOT___036193_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012146_)));
    vlSelfRef.scalerv_core__DOT___038261_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012146_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012146_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12096(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12096\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039624_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012326_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012326_)));
    vlSelfRef.scalerv_core__DOT___039623_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012326_)));
    vlSelfRef.scalerv_core__DOT___051600_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012326_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012326_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12097(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12097\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055881_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013249_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013249_)));
    vlSelfRef.scalerv_core__DOT___055880_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013249_)));
    vlSelfRef.scalerv_core__DOT___043135_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013249_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013249_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12098(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12098\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051890_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013579_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013579_)));
    vlSelfRef.scalerv_core__DOT___047373_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013579_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013579_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12099(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12099\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046730_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013489_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013489_)));
    vlSelfRef.scalerv_core__DOT___046729_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013489_)));
    vlSelfRef.scalerv_core__DOT___049239_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013489_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013489_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12100(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12100\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044695_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013189_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013189_)));
    vlSelfRef.scalerv_core__DOT___044694_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031044_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013189_)));
    vlSelfRef.scalerv_core__DOT___057742_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013189_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036937_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013189_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12101(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12101\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354771___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015414_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152638_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12102(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12102\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___155236_;
    scalerv_core__DOT___155236_ = 0;
    // Body
    scalerv_core__DOT___155236_ = ((IData)(vlSelfRef.scalerv_core__DOT___049578_) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___060029_));
    vlSelfRef.scalerv_core__DOT___155240_ = ((IData)(vlSelfRef.scalerv_core__DOT___357909___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___050352_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___050353_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___049579_)) 
                                                & (IData)(scalerv_core__DOT___155236_)));
    vlSelfRef.scalerv_core__DOT___155237_ = ((IData)(vlSelfRef.scalerv_core__DOT___056675_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___050352_) 
                                                & (IData)(scalerv_core__DOT___155236_)));
    vlSelfRef.scalerv_core__DOT___155238_ = (((IData)(vlSelfRef.scalerv_core__DOT___056676_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___155235_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___155237_));
    vlSelfRef.scalerv_core__DOT___156437_ = ((IData)(vlSelfRef.scalerv_core__DOT___155238_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___155240_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12103(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12103\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6072 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016505_)) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___149702_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___149723_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___149902_))) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___149990_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___149723_)) 
                                               | ((((IData)(vlSelfRef.scalerv_core__DOT___095159_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___122462_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___149848_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___149990_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016505_)) 
                                                          & (((IData)(vlSelfRef.scalerv_core__DOT___149702_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___149848_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___149735_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149851_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___149994_)))))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12104(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12104\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___220567_ = (((IData)(vlSelfRef.scalerv_core__DOT___051631_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___051632_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___149955_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___051629_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1051))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___055218_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1051))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12105(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12105\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149957_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___055218_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149956_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055218_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___149956_)))));
    vlSelfRef.scalerv_core__DOT___149881_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___055217_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055218_)) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___051630_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___149879_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___051629_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12106(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12106\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149969_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___149879_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___051630_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051630_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___149879_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12107(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12107\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156226_ = (((IData)(vlSelfRef.scalerv_core__DOT___155205_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___080083_) 
                                                  & (((IData)(vlSelfRef.scalerv_core__DOT___227655_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___115319_)) 
                                                     & ((~ (IData)(vlSelfRef.scalerv_core__DOT___227655_)) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___149981_))))) 
                                                 | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___016504_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___149918_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149918_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___016504_))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___080017_)))) 
                                             | ((((~ (IData)(vlSelfRef.scalerv_core__DOT__net43365)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___156224_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___155731_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155204_)));
    vlSelfRef.scalerv_core__DOT___358899___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___155205_) 
                     & ((IData)(vlSelfRef.scalerv_core__DOT___155313_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___155740_)))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___156226_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12108(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12108\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___350867___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106080_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___149981_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12109(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12109\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6071 = (((~ (((IData)(vlSelfRef.scalerv_core__DOT___351128___DOT__int_fwire_1) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___150002_)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___351128___DOT__int_fwire_1) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___150003_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___350891___DOT____VdfgRegularize_h4a015510_0_2) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___150002_)) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___350891___DOT____VdfgRegularize_h4a015510_0_2) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___150003_)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___350891___DOT____VdfgRegularize_h4a015510_0_1) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___150002_)) 
                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___350891___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___150003_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___350891___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___150002_) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___150003_)))))))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___016506_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___149723_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149917_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___149902_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___150007_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12110(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12110\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152415_ = ((IData)(vlSelfRef.scalerv_core__DOT___354446___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354445___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152413_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044256_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029996_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12111(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12111\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152386_ = ((IData)(vlSelfRef.scalerv_core__DOT___354447___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354446___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152384_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029996_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045651_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12112(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12112\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152537_ = ((IData)(vlSelfRef.scalerv_core__DOT___354599___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354598___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152535_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034928_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047494_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12113(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12113\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152508_ = ((IData)(vlSelfRef.scalerv_core__DOT___354600___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354599___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152506_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047494_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048348_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12114(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12114\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156756_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___056675_)) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___155823_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___155825_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___056676_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12115(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12115\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155827_ = (((IData)(vlSelfRef.scalerv_core__DOT___050352_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___358482___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___050353_))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___155823_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___056675_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___050352_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___155825_)))) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___049579_)));
    vlSelfRef.scalerv_core__DOT___156660_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___049578_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___155827_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12116(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12116\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156709_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___050352_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050353_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___358482___DOT__int_fwire_0) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___155235_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___056675_)))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12117(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12117\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___115339_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___115338_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___115312_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115312_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___115338_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12118(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12118\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___350838___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___109417_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___149924_));
    vlSelfRef.scalerv_core__DOT___350838___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___109417_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___149921_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12119(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12119\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109422_ = ((IData)(vlSelfRef.scalerv_core__DOT___109413_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___109421_));
    vlSelfRef.scalerv_core__DOT___220560_ = (((IData)(vlSelfRef.scalerv_core__DOT___055088_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___055089_)) 
                                             | ((~ 
                                                 ((~ (IData)(vlSelfRef.scalerv_core__DOT___058594_)) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___001037_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___155987_)))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___055088_)));
    vlSelfRef.scalerv_core__DOT___298877___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___084861_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___109422_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___084860_)) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___109413_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107393_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___109421_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12120(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12120\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056665_ = ((IData)(vlSelfRef.scalerv_core__DOT___026219_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026004_));
    vlSelfRef.scalerv_core__DOT___056666_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026219_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026004_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026004_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026219_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12121(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12121\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___031220_;
    scalerv_core__DOT___031220_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031221_;
    scalerv_core__DOT___031221_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031224_;
    scalerv_core__DOT___031224_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___027230_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020935_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023516_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022960_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020935_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022960_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023516_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020935_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023516_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022960_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022960_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446325___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027229_ = ((IData)(vlSelfRef.scalerv_core__DOT___446325___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022960_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020935_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023516_))));
    vlSelfRef.scalerv_core__DOT___031225_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___027230_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___022688_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022688_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___027230_))));
    scalerv_core__DOT___031224_ = ((IData)(vlSelfRef.scalerv_core__DOT___027230_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___022688_));
    scalerv_core__DOT___031220_ = ((IData)(vlSelfRef.scalerv_core__DOT___027221_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___027229_));
    scalerv_core__DOT___031221_ = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___027221_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___027229_))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___027229_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___027221_))));
    vlSelfRef.scalerv_core__DOT___039133_ = ((IData)(vlSelfRef.scalerv_core__DOT___031217_) 
                                             | (IData)(scalerv_core__DOT___031220_));
    vlSelfRef.scalerv_core__DOT___039134_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031217_)) 
                                                    & (~ (IData)(scalerv_core__DOT___031220_))) 
                                                   | ((IData)(scalerv_core__DOT___031220_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031217_))));
    vlSelfRef.scalerv_core__DOT___037969_ = ((IData)(scalerv_core__DOT___031221_) 
                                             | (IData)(scalerv_core__DOT___031224_));
    vlSelfRef.scalerv_core__DOT___037970_ = (1U & (
                                                   ((~ (IData)(scalerv_core__DOT___031221_)) 
                                                    & (~ (IData)(scalerv_core__DOT___031224_))) 
                                                   | ((IData)(scalerv_core__DOT___031224_) 
                                                      & (IData)(scalerv_core__DOT___031221_))));
    vlSelfRef.scalerv_core__DOT___358029___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___037970_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___037969_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12122(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12122\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035696_ = ((IData)(vlSelfRef.scalerv_core__DOT___031174_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031179_));
    vlSelfRef.scalerv_core__DOT___035697_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031174_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031179_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031179_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031174_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12123(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12123\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446614___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022947_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017671_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12124(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12124\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026704_ = ((IData)(vlSelfRef.scalerv_core__DOT___446185___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023217_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027373_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023206_))));
    vlSelfRef.scalerv_core__DOT___026705_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027373_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023206_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023217_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027373_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023217_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023206_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027373_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023206_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023217_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023217_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446185___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12125(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12125\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445866___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028674_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017526_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12126(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12126\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___444459___DOT__int_fwire_2;
    scalerv_core__DOT___444459___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___444459___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___017382_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025868_));
    vlSelfRef.scalerv_core__DOT___026709_ = ((IData)(vlSelfRef.scalerv_core__DOT___446186___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028917_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024606_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025362_))));
    vlSelfRef.scalerv_core__DOT___026710_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024606_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025362_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028917_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024606_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028917_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025362_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024606_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025362_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028917_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028917_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446186___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___155223_ = ((IData)(vlSelfRef.scalerv_core__DOT___056667_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___044262_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056665_)));
    vlSelfRef.scalerv_core__DOT___018797_ = ((IData)(scalerv_core__DOT___444459___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017339_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025868_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017382_))));
    vlSelfRef.scalerv_core__DOT___018798_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025868_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017382_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017339_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025868_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017339_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017382_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025868_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017382_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017339_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017339_) 
                                                      & (IData)(scalerv_core__DOT___444459___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___036293_ = ((IData)(vlSelfRef.scalerv_core__DOT___026710_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021848_));
    vlSelfRef.scalerv_core__DOT___036294_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026710_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021848_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021848_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026710_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12127(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12127\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___446055___DOT__int_fwire_2;
    scalerv_core__DOT___446055___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___026175_ = ((IData)(vlSelfRef.scalerv_core__DOT___446054___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025410_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___025410_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026245_))));
    vlSelfRef.scalerv_core__DOT___026176_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026245_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025410_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025410_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026245_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026245_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025410_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025410_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446054___DOT__int_fwire_2)))));
    scalerv_core__DOT___446055___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025411_));
    vlSelfRef.scalerv_core__DOT___446471___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026193_));
    vlSelfRef.scalerv_core__DOT___056653_ = ((IData)(vlSelfRef.scalerv_core__DOT___026164_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026175_));
    vlSelfRef.scalerv_core__DOT___056654_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026164_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026175_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026175_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026164_))));
    vlSelfRef.scalerv_core__DOT___026180_ = ((IData)(scalerv_core__DOT___446055___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026192_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026192_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025411_))));
    vlSelfRef.scalerv_core__DOT___026181_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025411_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026192_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026192_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025411_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025411_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026192_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026192_) 
                                                      & (IData)(scalerv_core__DOT___446055___DOT__int_fwire_2)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_603 = ((IData)(vlSelfRef.scalerv_core__DOT___056655_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___056653_));
    vlSelfRef.scalerv_core__DOT___155279_ = (((IData)(vlSelfRef.scalerv_core__DOT___056655_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___056656_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___056653_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___060025_));
    vlSelfRef.scalerv_core__DOT___045533_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026176_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026180_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026180_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026176_))));
    vlSelfRef.scalerv_core__DOT___045532_ = ((IData)(vlSelfRef.scalerv_core__DOT___026176_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026180_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12128(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12128\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446061___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026331_));
    vlSelfRef.scalerv_core__DOT___027790_ = ((IData)(vlSelfRef.scalerv_core__DOT___446471___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026330_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026330_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026193_))));
    vlSelfRef.scalerv_core__DOT___027791_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026193_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026330_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026330_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026193_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026193_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026330_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026330_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446471___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___030012_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026181_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027790_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027790_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026181_))));
    vlSelfRef.scalerv_core__DOT___030011_ = ((IData)(vlSelfRef.scalerv_core__DOT___026181_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027790_));
    vlSelfRef.scalerv_core__DOT___155276_ = (((IData)(vlSelfRef.scalerv_core__DOT___045533_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___045532_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___045532_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030011_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___030012_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12129(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12129\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027003_ = ((IData)(vlSelfRef.scalerv_core__DOT___446269___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017374_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025936_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020757_))));
    vlSelfRef.scalerv_core__DOT___027004_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025936_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020757_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017374_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025936_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017374_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020757_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025936_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020757_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017374_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017374_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446269___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12130(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12130\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027287_ = ((IData)(vlSelfRef.scalerv_core__DOT___446340___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026314_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021627_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026306_))));
    vlSelfRef.scalerv_core__DOT___027288_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021627_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026306_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026314_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021627_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026314_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026306_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021627_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026306_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026314_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026314_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446340___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021097_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026334_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027287_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027287_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026334_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026334_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027287_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027287_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444894___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12131(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12131\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___446019___DOT__int_fwire_2;
    scalerv_core__DOT___446019___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___446041___DOT__int_fwire_2;
    scalerv_core__DOT___446041___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___026246_ = ((IData)(vlSelfRef.scalerv_core__DOT___446070___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021948_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017506_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022182_))));
    vlSelfRef.scalerv_core__DOT___026247_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017506_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022182_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021948_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017506_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021948_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022182_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017506_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022182_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021948_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021948_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446070___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025425_ = ((IData)(vlSelfRef.scalerv_core__DOT___445866___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022181_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017526_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028674_))));
    vlSelfRef.scalerv_core__DOT___025426_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017526_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028674_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022181_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017526_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022181_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028674_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017526_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028674_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022181_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022181_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445866___DOT__int_fwire_2)))));
    scalerv_core__DOT___446019___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___026247_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___028375_));
    vlSelfRef.scalerv_core__DOT___028529_ = ((IData)(vlSelfRef.scalerv_core__DOT___446683___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025425_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025196_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025455_))));
    vlSelfRef.scalerv_core__DOT___028530_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025196_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025455_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025425_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025196_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025425_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025455_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025196_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025455_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025425_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025425_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446683___DOT__int_fwire_2)))));
    scalerv_core__DOT___446041___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___025426_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___016775_));
    vlSelfRef.scalerv_core__DOT___026019_ = ((IData)(scalerv_core__DOT___446019___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025449_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028375_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026247_))));
    vlSelfRef.scalerv_core__DOT___026020_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028375_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026247_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025449_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028375_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025449_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026247_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028375_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026247_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025449_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025449_) 
                                                      & (IData)(scalerv_core__DOT___446019___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026114_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016775_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025426_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026246_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016775_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026246_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025426_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016775_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025426_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026246_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026246_) 
                                                      & (IData)(scalerv_core__DOT___446041___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026113_ = ((IData)(scalerv_core__DOT___446041___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026246_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016775_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025426_))));
    vlSelfRef.scalerv_core__DOT___056661_ = ((IData)(vlSelfRef.scalerv_core__DOT___026114_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026019_));
    vlSelfRef.scalerv_core__DOT___056662_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026114_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026019_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026019_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026114_))));
    vlSelfRef.scalerv_core__DOT___056663_ = ((IData)(vlSelfRef.scalerv_core__DOT___028530_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026113_));
    vlSelfRef.scalerv_core__DOT___056664_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___028530_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026113_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026113_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___028530_))));
    vlSelfRef.scalerv_core__DOT___155262_ = ((IData)(vlSelfRef.scalerv_core__DOT___056664_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___056661_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12132(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12132\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025415_ = ((IData)(vlSelfRef.scalerv_core__DOT___445864___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017332_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025939_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017375_))));
    vlSelfRef.scalerv_core__DOT___025416_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025939_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017375_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017332_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025939_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017332_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017375_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025939_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017375_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017332_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017332_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445864___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12133(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12133\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026196_ = ((IData)(vlSelfRef.scalerv_core__DOT___446059___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026301_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025926_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017333_))));
    vlSelfRef.scalerv_core__DOT___026197_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025926_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017333_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026301_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025926_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026301_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017333_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025926_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017333_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026301_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026301_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446059___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12134(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12134\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___446424___DOT__int_fwire_2;
    scalerv_core__DOT___446424___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___446424___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___025450_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___022481_));
    vlSelfRef.scalerv_core__DOT___027583_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022481_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025450_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018797_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022481_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018797_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025450_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022481_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025450_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018797_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018797_) 
                                                      & (IData)(scalerv_core__DOT___446424___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027582_ = ((IData)(scalerv_core__DOT___446424___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018797_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022481_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025450_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12135(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12135\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___446551___DOT__int_fwire_2;
    scalerv_core__DOT___446551___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___446551___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___027217_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___041707_));
    vlSelfRef.scalerv_core__DOT___028076_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___041707_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027217_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025361_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___041707_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025361_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027217_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___041707_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027217_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025361_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025361_) 
                                                      & (IData)(scalerv_core__DOT___446551___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028075_ = ((IData)(scalerv_core__DOT___446551___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025361_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___041707_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027217_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12136(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12136\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446469___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029258_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023545_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12137(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12137\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022647_ = ((IData)(vlSelfRef.scalerv_core__DOT___445224___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023205_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019916_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022952_))));
    vlSelfRef.scalerv_core__DOT___022648_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019916_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022952_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023205_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019916_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023205_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022952_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019916_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022952_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023205_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023205_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445224___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___031205_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___022682_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___022647_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022647_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___022682_))));
    vlSelfRef.scalerv_core__DOT___031204_ = ((IData)(vlSelfRef.scalerv_core__DOT___022682_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___022647_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12138(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12138\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027202_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___041705_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028110_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027216_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___041705_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027216_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028110_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___041705_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028110_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027216_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027216_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446318___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027201_ = ((IData)(vlSelfRef.scalerv_core__DOT___446318___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027216_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___041705_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028110_))));
    vlSelfRef.scalerv_core__DOT___037011_ = ((IData)(vlSelfRef.scalerv_core__DOT___027202_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028075_));
    vlSelfRef.scalerv_core__DOT___037012_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___027202_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___028075_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028075_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___027202_))));
    vlSelfRef.scalerv_core__DOT___037087_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026771_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027201_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027201_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026771_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12139(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12139\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060082_ = ((IData)(vlSelfRef.scalerv_core__DOT___026005_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027802_));
    vlSelfRef.scalerv_core__DOT___060083_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026005_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027802_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027802_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026005_))));
    vlSelfRef.scalerv_core__DOT___037707_ = ((IData)(vlSelfRef.scalerv_core__DOT___022577_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027206_));
    vlSelfRef.scalerv_core__DOT___037708_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___022577_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027206_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027206_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___022577_))));
    vlSelfRef.scalerv_core__DOT___156017_ = ((((IData)(vlSelfRef.scalerv_core__DOT___053722_) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___053742_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___058589_))) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___156014_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___156016_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12140(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12140\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106099_ = ((IData)(vlSelfRef.scalerv_core__DOT___092805_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___106080_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_338)));
    vlSelfRef.scalerv_core__DOT___294182___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___084861_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___106099_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___084860_)) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___106080_)) 
              | (~ ((IData)(vlSelfRef.scalerv_core__DOT___084871_) 
                    | ((IData)(vlSelfRef.scalerv_core__DOT___092805_) 
                       | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_338))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12141(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12141\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156136_ = (((IData)(vlSelfRef.scalerv_core__DOT___058589_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___156014_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___058590_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12142(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12142\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021856_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025330_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025371_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022697_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025330_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022697_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025371_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025330_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025371_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022697_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022697_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445055___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021855_ = ((IData)(vlSelfRef.scalerv_core__DOT___445055___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022697_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025330_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025371_))));
    vlSelfRef.scalerv_core__DOT___028740_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028418_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026285_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026288_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028418_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026288_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026285_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028418_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026285_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026288_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026288_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446746___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028739_ = ((IData)(vlSelfRef.scalerv_core__DOT___446746___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026288_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028418_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026285_))));
    vlSelfRef.scalerv_core__DOT___030020_ = ((IData)(vlSelfRef.scalerv_core__DOT___028740_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028335_));
    vlSelfRef.scalerv_core__DOT___030021_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___028740_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___028335_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028335_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___028740_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12143(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12143\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155344_ = (((IData)(vlSelfRef.scalerv_core__DOT___057253_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___039142_) 
                                                  | ((((IData)(vlSelfRef.scalerv_core__DOT___017281_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___024337_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___042064_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___042063_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___039141_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___057252_));
    vlSelfRef.scalerv_core__DOT___155243_ = ((IData)(vlSelfRef.scalerv_core__DOT___056669_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___056672_));
    vlSelfRef.scalerv_core__DOT___155244_ = (((IData)(vlSelfRef.scalerv_core__DOT___056670_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___056672_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___060086_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___155243_));
    vlSelfRef.scalerv_core__DOT___155245_ = (((IData)(vlSelfRef.scalerv_core__DOT___155238_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___155240_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___060087_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___056670_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___056672_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___155244_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12144(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12144\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___234430_ = (((((((~ (IData)(vlSelfRef.scalerv_core__DOT___012842_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___050898_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050898_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012842_))) 
                                                | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012841_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___046103_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046103_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___012841_))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012840_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___047620_)) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047620_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___012840_))) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___047621_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___254359___DOT__int_fwire_0))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___046104_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___050899_)) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___050091_) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012843_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___043226_)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043226_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___012843_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___234429_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12145(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12145\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___236856_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012815_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___059884_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059884_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012815_))) 
                                              | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012814_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047561_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047561_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___012814_))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___047562_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___256982___DOT__int_fwire_0))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___059885_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12146(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12146\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___226322_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011769_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042767_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042767_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011769_))) 
                                              | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011768_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___050303_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050303_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___011768_))) 
                                                  | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011767_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___057415_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057415_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___011767_))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___057416_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___245894___DOT__int_fwire_0))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___050304_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___042768_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12147(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12147\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___257662___DOT__int_fwire_0 
        = ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___107068_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___011691_))) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___011691_) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___107068_))) 
             | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___237710_)) 
                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___011690_))) 
                  | ((IData)(vlSelfRef.scalerv_core__DOT___011690_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___237710_))) 
                 | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___237860_)) 
                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___011689_))) 
                      | ((IData)(vlSelfRef.scalerv_core__DOT___011689_) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___237860_))) 
                     | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___078418_)) 
                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___011688_))) 
                          | ((IData)(vlSelfRef.scalerv_core__DOT___011688_) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___078418_))) 
                         | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___108856_)) 
                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___011687_))) 
                              | ((IData)(vlSelfRef.scalerv_core__DOT___011687_) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___108856_))) 
                             | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___085283_)) 
                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___011686_))) 
                                  | ((IData)(vlSelfRef.scalerv_core__DOT___011686_) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___085283_))) 
                                 | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___091370_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___011685_))) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___011685_) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___091370_))) 
                                     | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___095583_)) 
                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___011684_))) 
                                          | ((IData)(vlSelfRef.scalerv_core__DOT___011684_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___095583_))) 
                                         | (((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___056321_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___033718_)))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___089991_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___011683_))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011683_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___089991_)))) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___047057_))) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___047905_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___055529_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___038313_))) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___056815_))) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___039246_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___045611_))) 
                & (IData)(vlSelfRef.scalerv_core__DOT___049520_))) 
            & (IData)(vlSelfRef.scalerv_core__DOT___056308_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___055414_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12148(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12148\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___257677___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((((IData)(vlSelfRef.scalerv_core__DOT___090773_) 
              | (IData)(vlSelfRef.scalerv_core__DOT___011704_)) 
             & ((((IData)(vlSelfRef.scalerv_core__DOT___111895_) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___011703_)) 
                 & ((((IData)(vlSelfRef.scalerv_core__DOT___093397_) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___011702_)) 
                     & ((((IData)(vlSelfRef.scalerv_core__DOT___011701_) 
                          | (IData)(vlSelfRef.scalerv_core__DOT___105683_)) 
                         & ((((IData)(vlSelfRef.scalerv_core__DOT___011700_) 
                              | (IData)(vlSelfRef.scalerv_core__DOT___237407_)) 
                             & ((((IData)(vlSelfRef.scalerv_core__DOT___011699_) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___109216_)) 
                                 & (((IData)(vlSelfRef.scalerv_core__DOT___011698_) 
                                     | (IData)(vlSelfRef.scalerv_core__DOT___090819_)) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___055399_))) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___057437_))) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___044865_))) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___050293_))) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___036406_))) 
                | (IData)(vlSelfRef.scalerv_core__DOT___034120_))) 
            | (IData)(vlSelfRef.scalerv_core__DOT___056802_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___106431_) 
              | (IData)(vlSelfRef.scalerv_core__DOT___011705_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12149(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12149\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___237478_ = ((((IData)(vlSelfRef.scalerv_core__DOT___087411_) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___011711_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___036403_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___036402_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12150(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12150\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___237474_ = ((IData)(vlSelfRef.scalerv_core__DOT___056330_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___056292_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___091344_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011708_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12151(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12151\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___030897_;
    scalerv_core__DOT___030897_ = 0;
    CData/*0:0*/ scalerv_core__DOT___030898_;
    scalerv_core__DOT___030898_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032283_;
    scalerv_core__DOT___032283_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033729_;
    scalerv_core__DOT___033729_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036070_;
    scalerv_core__DOT___036070_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036071_;
    scalerv_core__DOT___036071_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036095_;
    scalerv_core__DOT___036095_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036096_;
    scalerv_core__DOT___036096_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036771_;
    scalerv_core__DOT___036771_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036795_;
    scalerv_core__DOT___036795_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037391_;
    scalerv_core__DOT___037391_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037424_;
    scalerv_core__DOT___037424_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038098_;
    scalerv_core__DOT___038098_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039989_;
    scalerv_core__DOT___039989_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039990_;
    scalerv_core__DOT___039990_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041264_;
    scalerv_core__DOT___041264_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041866_;
    scalerv_core__DOT___041866_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041867_;
    scalerv_core__DOT___041867_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042467_;
    scalerv_core__DOT___042467_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042468_;
    scalerv_core__DOT___042468_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042492_;
    scalerv_core__DOT___042492_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043829_;
    scalerv_core__DOT___043829_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043839_;
    scalerv_core__DOT___043839_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043981_;
    scalerv_core__DOT___043981_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043982_;
    scalerv_core__DOT___043982_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044850_;
    scalerv_core__DOT___044850_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044851_;
    scalerv_core__DOT___044851_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053463_;
    scalerv_core__DOT___053463_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053464_;
    scalerv_core__DOT___053464_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053491_;
    scalerv_core__DOT___053491_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055645_;
    scalerv_core__DOT___055645_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058213_;
    scalerv_core__DOT___058213_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058794_;
    scalerv_core__DOT___058794_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058795_;
    scalerv_core__DOT___058795_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058853_;
    scalerv_core__DOT___058853_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058854_;
    scalerv_core__DOT___058854_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058858_;
    scalerv_core__DOT___058858_ = 0;
    CData/*0:0*/ scalerv_core__DOT___084553_;
    scalerv_core__DOT___084553_ = 0;
    CData/*0:0*/ scalerv_core__DOT___084601_;
    scalerv_core__DOT___084601_ = 0;
    CData/*0:0*/ scalerv_core__DOT___085115_;
    scalerv_core__DOT___085115_ = 0;
    CData/*0:0*/ scalerv_core__DOT___085116_;
    scalerv_core__DOT___085116_ = 0;
    CData/*0:0*/ scalerv_core__DOT___085164_;
    scalerv_core__DOT___085164_ = 0;
    CData/*0:0*/ scalerv_core__DOT___087196_;
    scalerv_core__DOT___087196_ = 0;
    CData/*0:0*/ scalerv_core__DOT___091880_;
    scalerv_core__DOT___091880_ = 0;
    CData/*0:0*/ scalerv_core__DOT___095189_;
    scalerv_core__DOT___095189_ = 0;
    CData/*0:0*/ scalerv_core__DOT___109208_;
    scalerv_core__DOT___109208_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229837_;
    scalerv_core__DOT___229837_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229839_;
    scalerv_core__DOT___229839_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229840_;
    scalerv_core__DOT___229840_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229842_;
    scalerv_core__DOT___229842_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229844_;
    scalerv_core__DOT___229844_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229866_;
    scalerv_core__DOT___229866_ = 0;
    CData/*0:0*/ scalerv_core__DOT___229875_;
    scalerv_core__DOT___229875_ = 0;
    CData/*0:0*/ scalerv_core__DOT___233141_;
    scalerv_core__DOT___233141_ = 0;
    CData/*0:0*/ scalerv_core__DOT___249543___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249543___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___249547___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249547___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___249554___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249554___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___249563___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249563___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___252893___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___252893___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___253685___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___253685___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___253703___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___253703___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___268940___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___268940___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___269029___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___269029___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___269435___DOT__int_fwire_0;
    scalerv_core__DOT___269435___DOT__int_fwire_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___269788___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___269788___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___272100___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___272100___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___273219___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___273219___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___281283___DOT__int_fwire_0;
    scalerv_core__DOT___281283___DOT__int_fwire_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___295875___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___295875___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_39;
    __VdfgRegularize_hd87f99a1_1_39 = 0;
    // Body
    scalerv_core__DOT___036070_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036068_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___086276_)));
    scalerv_core__DOT___036071_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___086276_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___036068_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036068_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___086276_)));
    scalerv_core__DOT___058853_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058851_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___058852_))));
    scalerv_core__DOT___058854_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___058851_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___058852_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058851_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___058852_)))));
    scalerv_core__DOT___039989_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___039987_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___039988_))));
    scalerv_core__DOT___039990_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___039987_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___039988_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039987_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___039988_)))));
    scalerv_core__DOT___041264_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041261_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041262_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041261_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041262_)))));
    scalerv_core__DOT___053491_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___053488_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___053489_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053488_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___053489_)))));
    scalerv_core__DOT___042467_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042465_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___042466_))));
    scalerv_core__DOT___042468_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042465_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042466_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042465_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042466_)))));
    scalerv_core__DOT___033729_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___033726_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___033727_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033726_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___033727_)))));
    scalerv_core__DOT___043981_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043979_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043980_))));
    scalerv_core__DOT___043982_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043979_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043980_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043979_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043980_)))));
    scalerv_core__DOT___037424_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___091850_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___037421_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037421_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___091850_)));
    scalerv_core__DOT___055645_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___055642_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___055643_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055642_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___055643_)))));
    scalerv_core__DOT___030897_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___030895_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___030896_))));
    scalerv_core__DOT___030898_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___030895_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___030896_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030895_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___030896_)))));
    scalerv_core__DOT___053463_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053461_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___053462_))));
    scalerv_core__DOT___053464_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___053461_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___053462_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053461_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___053462_)))));
    scalerv_core__DOT___036095_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036093_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___036094_))));
    scalerv_core__DOT___036096_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___036093_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___036094_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036093_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___036094_)))));
    scalerv_core__DOT___058794_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058792_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___058793_))));
    scalerv_core__DOT___058795_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___058792_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___058793_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058792_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___058793_)))));
    scalerv_core__DOT___036771_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___036768_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___036769_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036768_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___036769_)))));
    scalerv_core__DOT___058213_ = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___104780_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___110818_))) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___110818_) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___104780_))));
    scalerv_core__DOT___037391_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___037388_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___037389_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037388_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037389_)))));
    scalerv_core__DOT___044850_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044848_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044849_))));
    scalerv_core__DOT___044851_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044848_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044849_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044848_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044849_)))));
    scalerv_core__DOT___041866_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041864_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___041865_))));
    scalerv_core__DOT___041867_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041864_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041865_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041864_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041865_)))));
    scalerv_core__DOT___032283_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032280_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032281_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032280_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032281_)))));
    scalerv_core__DOT___058858_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___058855_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___058856_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058855_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___058856_)))));
    scalerv_core__DOT___036795_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___036792_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___036793_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036792_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___036793_)))));
    scalerv_core__DOT___042492_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042489_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042490_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042489_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042490_)))));
    scalerv_core__DOT___043839_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043836_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043837_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043836_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043837_)))));
    scalerv_core__DOT___038098_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___038095_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___038096_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038095_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___038096_)))));
    scalerv_core__DOT___043829_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043826_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043827_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043826_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043827_)))));
    __VdfgRegularize_hd87f99a1_1_39 = ((IData)(scalerv_core__DOT___055645_) 
                                       | (IData)(scalerv_core__DOT___030898_));
    scalerv_core__DOT___249543___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___058855_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___058856_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___041261_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___041262_))) 
                       & ((IData)(scalerv_core__DOT___041264_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040614_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___040615_))))) 
                      | (IData)(scalerv_core__DOT___058858_))) 
                  | (IData)(scalerv_core__DOT___053491_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053488_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___053489_)))));
    scalerv_core__DOT___229840_ = (1U & ((IData)(scalerv_core__DOT___041264_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___040614_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___040615_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040614_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___040615_)))) 
                                            | ((IData)(scalerv_core__DOT___058858_) 
                                               | (IData)(scalerv_core__DOT___053491_)))));
    scalerv_core__DOT___249547___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___042489_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___042490_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___032280_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___032281_))) 
                       & ((IData)(scalerv_core__DOT___032283_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053391_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___053392_))))) 
                      | (IData)(scalerv_core__DOT___042492_))) 
                  | (IData)(scalerv_core__DOT___036795_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036792_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___036793_)))));
    scalerv_core__DOT___229842_ = (1U & ((IData)(scalerv_core__DOT___032283_) 
                                         | ((IData)(scalerv_core__DOT___036795_) 
                                            | ((((IData)(vlSelfRef.scalerv_core__DOT___053391_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___053392_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053391_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___053392_)))) 
                                               | (IData)(scalerv_core__DOT___042492_)))));
    scalerv_core__DOT___249563___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___043836_)) 
              | (~ (IData)(vlSelfRef.scalerv_core__DOT___043837_))) 
             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___038095_)) 
                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___038096_))) 
                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037388_)) 
                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___037389_))) 
                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___043826_)) 
                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___043827_))) 
                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___036768_)) 
                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___036769_))) 
                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037421_)) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___091850_)) 
                                 & ((IData)(scalerv_core__DOT___037424_) 
                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036089_)) 
                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___036090_))))) 
                                | (IData)(scalerv_core__DOT___036771_))) 
                            | (IData)(scalerv_core__DOT___043829_))) 
                        | (IData)(scalerv_core__DOT___037391_))) 
                    | (IData)(scalerv_core__DOT___038098_))) 
                | (IData)(scalerv_core__DOT___043839_))) 
            | (IData)(scalerv_core__DOT___058213_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___104780_) 
              | (IData)(vlSelfRef.scalerv_core__DOT___110818_)));
    scalerv_core__DOT___229837_ = (1U & ((IData)(scalerv_core__DOT___036771_) 
                                         | ((IData)(scalerv_core__DOT___037391_) 
                                            | ((IData)(scalerv_core__DOT___037424_) 
                                               | ((IData)(scalerv_core__DOT___038098_) 
                                                  | ((IData)(scalerv_core__DOT___058213_) 
                                                     | ((IData)(scalerv_core__DOT___043829_) 
                                                        | ((((IData)(vlSelfRef.scalerv_core__DOT___036089_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___036090_)) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036089_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___036090_)))) 
                                                           | (IData)(scalerv_core__DOT___043839_)))))))));
    scalerv_core__DOT___249554___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(__VdfgRegularize_hd87f99a1_1_39) 
            | ((IData)(scalerv_core__DOT___033729_) 
               | (((IData)(scalerv_core__DOT___043982_) 
                   | (((IData)(scalerv_core__DOT___036071_) 
                       | (((IData)(scalerv_core__DOT___042468_) 
                           | (((IData)(scalerv_core__DOT___058795_) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041829_)) 
                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___041830_)))) 
                              & (IData)(scalerv_core__DOT___058794_))) 
                          & (IData)(scalerv_core__DOT___042467_))) 
                      & (IData)(scalerv_core__DOT___036070_))) 
                  & (IData)(scalerv_core__DOT___043981_)))) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___055642_)) 
              | (~ (IData)(vlSelfRef.scalerv_core__DOT___055643_))));
    scalerv_core__DOT___229839_ = (1U & ((IData)(__VdfgRegularize_hd87f99a1_1_39) 
                                         | ((IData)(scalerv_core__DOT___033729_) 
                                            | ((IData)(scalerv_core__DOT___058795_) 
                                               | ((((IData)(vlSelfRef.scalerv_core__DOT___041829_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041830_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041829_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___041830_)))) 
                                                  | ((IData)(scalerv_core__DOT___043982_) 
                                                     | ((IData)(scalerv_core__DOT___042468_) 
                                                        | (IData)(scalerv_core__DOT___036071_))))))));
    scalerv_core__DOT___229866_ = (((IData)(scalerv_core__DOT___055645_) 
                                    | (((IData)(scalerv_core__DOT___030898_) 
                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033726_)) 
                                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___033727_)))) 
                                       & (IData)(scalerv_core__DOT___030897_))) 
                                   & (IData)(scalerv_core__DOT___249554___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___229844_ = (1U & ((IData)(scalerv_core__DOT___229837_) 
                                         | ((IData)(scalerv_core__DOT___229839_) 
                                            | ((IData)(scalerv_core__DOT___044851_) 
                                               | ((IData)(scalerv_core__DOT___036096_) 
                                                  | ((IData)(scalerv_core__DOT___058854_) 
                                                     | (((IData)(scalerv_core__DOT___053464_) 
                                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___043332_) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___043333_)) 
                                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043332_)) 
                                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___043333_)))) 
                                                            | ((IData)(scalerv_core__DOT___041867_) 
                                                               | ((IData)(scalerv_core__DOT___039990_) 
                                                                  | (IData)(scalerv_core__DOT___229840_))))) 
                                                        | (IData)(scalerv_core__DOT___229842_))))))));
    scalerv_core__DOT___229875_ = (((IData)(scalerv_core__DOT___229837_) 
                                    | (((IData)(scalerv_core__DOT___229839_) 
                                        | (((IData)(scalerv_core__DOT___229842_) 
                                            | (((IData)(scalerv_core__DOT___229840_) 
                                                | (((IData)(scalerv_core__DOT___058854_) 
                                                    | (((IData)(scalerv_core__DOT___039990_) 
                                                        | (((IData)(scalerv_core__DOT___036096_) 
                                                            | (((IData)(scalerv_core__DOT___041867_) 
                                                                | (((IData)(scalerv_core__DOT___053464_) 
                                                                    | (((IData)(scalerv_core__DOT___044851_) 
                                                                        | (~ 
                                                                           ((~ (IData)(vlSelfRef.scalerv_core__DOT___043332_)) 
                                                                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___043333_))))) 
                                                                       & (IData)(scalerv_core__DOT___044850_))) 
                                                                   & (IData)(scalerv_core__DOT___053463_))) 
                                                               & (IData)(scalerv_core__DOT___041866_))) 
                                                           & (IData)(scalerv_core__DOT___036095_))) 
                                                       & (IData)(scalerv_core__DOT___039989_))) 
                                                   & (IData)(scalerv_core__DOT___058853_))) 
                                               & (IData)(scalerv_core__DOT___249543___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                           & (IData)(scalerv_core__DOT___249547___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                       & (IData)(scalerv_core__DOT___229866_))) 
                                   & (IData)(scalerv_core__DOT___249563___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___229877_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001402_)) 
                                             & ((~ (IData)(scalerv_core__DOT___229875_)) 
                                                & (IData)(scalerv_core__DOT___229844_)));
    vlSelfRef.scalerv_core__DOT___230664_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___001402_) 
                                                   | ((~ (IData)(scalerv_core__DOT___229844_)) 
                                                      | (IData)(scalerv_core__DOT___229875_))));
    scalerv_core__DOT___268940___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___084492_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___229877_))));
    scalerv_core__DOT___252893___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233139_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___229877_))));
    vlSelfRef.scalerv_core__DOT___058218_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___104780_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229877_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___110818_)))));
    scalerv_core__DOT___273219___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___088208_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___229877_))));
    vlSelfRef.scalerv_core__DOT___233853_ = ((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___030895_));
    scalerv_core__DOT___269788___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___085163_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___229877_))));
    vlSelfRef.scalerv_core__DOT___233850_ = ((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___230055_)));
    vlSelfRef.scalerv_core__DOT___233745_ = ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___233743_));
    vlSelfRef.scalerv_core__DOT___044533_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___043333_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___043332_)))));
    vlSelfRef.scalerv_core__DOT___052207_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___053462_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___053461_)))));
    vlSelfRef.scalerv_core__DOT___059663_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036094_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___036093_)))));
    scalerv_core__DOT___272100___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___087208_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___230664_));
    vlSelfRef.scalerv_core__DOT___236666_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___229922_))));
    vlSelfRef.scalerv_core__DOT___081410_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___081406_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___081407_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___032280_)))));
    vlSelfRef.scalerv_core__DOT___101193_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___016119_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___230677_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___229877_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___043827_)))));
    vlSelfRef.scalerv_core__DOT___083219_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___234032_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___234033_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___036792_)))));
    vlSelfRef.scalerv_core__DOT___091815_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___091811_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___091812_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___042489_)))));
    vlSelfRef.scalerv_core__DOT___233690_ = ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___229922_));
    scalerv_core__DOT___253685___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___233861_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___230664_));
    vlSelfRef.scalerv_core__DOT___233741_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___230681_))));
    vlSelfRef.scalerv_core__DOT___233148_ = ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___233147_)));
    vlSelfRef.scalerv_core__DOT__net44742 = ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___230681_));
    vlSelfRef.scalerv_core__DOT___084494_ = (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044848_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___084491_))) 
                                                & (IData)(scalerv_core__DOT___268940___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    scalerv_core__DOT___233141_ = (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___058855_)) 
                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___233138_))) 
                                      & (IData)(scalerv_core__DOT___252893___DOT____VdfgRegularize_h7e4a0fdf_0_0)));
    vlSelfRef.scalerv_core__DOT___088209_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___088207_))) 
                                             & (IData)(scalerv_core__DOT___273219___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    scalerv_core__DOT___085164_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___229922_)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___085161_))) 
                                   & (IData)(scalerv_core__DOT___269788___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    scalerv_core__DOT___085115_ = (((IData)(vlSelfRef.scalerv_core__DOT___016110_) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233850_)) 
                                   | (((IData)(vlSelfRef.scalerv_core__DOT___016110_) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___230542_)) 
                                      | (((IData)(vlSelfRef.scalerv_core__DOT___015965_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___016110_)) 
                                         | (((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___233850_)) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___230542_)) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___015965_)) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___230681_) 
                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___233850_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___230542_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___015965_))))))))));
    vlSelfRef.scalerv_core__DOT___088206_ = ((IData)(vlSelfRef.scalerv_core__DOT___054520_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___233850_));
    vlSelfRef.scalerv_core__DOT___084547_ = ((IData)(vlSelfRef.scalerv_core__DOT___230099_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___233850_));
    vlSelfRef.scalerv_core__DOT___256758___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___236666_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___236670_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___233695_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___236666_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___236678_))));
    vlSelfRef.scalerv_core__DOT___042134_ = (((IData)(vlSelfRef.scalerv_core__DOT___233850_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___233959_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___081410_));
    vlSelfRef.scalerv_core__DOT___083220_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___083219_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___233850_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___036801_)))));
    vlSelfRef.scalerv_core__DOT___042460_ = (((IData)(vlSelfRef.scalerv_core__DOT___233850_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___091810_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___091815_));
    scalerv_core__DOT___091880_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233690_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___237281_))));
    vlSelfRef.scalerv_core__DOT___233863_ = (((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___233860_)) 
                                             & (IData)(scalerv_core__DOT___253685___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___087210_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016100_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___233741_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___087207_)) 
                                                & (IData)(scalerv_core__DOT___272100___DOT____VdfgRegularize_h469bbfae_0_0)));
    vlSelfRef.scalerv_core__DOT___236683_ = (((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___233743_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___056783_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016101_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___233741_)));
    scalerv_core__DOT___281283___DOT__int_fwire_0 = 
        (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233741_)) 
               & (~ (IData)(vlSelfRef.scalerv_core__DOT___230664_))));
    vlSelfRef.scalerv_core__DOT___036690_ = (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT__net44742)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016106_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___053392_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT__net44742) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___016106_)))));
    scalerv_core__DOT___084601_ = ((IData)(vlSelfRef.scalerv_core__DOT___016102_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net44742));
    scalerv_core__DOT___269029___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___016098_) 
            | (IData)(vlSelfRef.scalerv_core__DOT__net44742)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___015953_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___230542_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___233850_))));
    vlSelfRef.scalerv_core__DOT___093425_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016105_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT__net44742))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053489_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___229877_)))));
    scalerv_core__DOT___087196_ = ((IData)(vlSelfRef.scalerv_core__DOT___016112_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net44742));
    scalerv_core__DOT___095189_ = ((IData)(vlSelfRef.scalerv_core__DOT___016115_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net44742));
    scalerv_core__DOT___109208_ = ((IData)(vlSelfRef.scalerv_core__DOT___016114_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT__net44742));
    vlSelfRef.scalerv_core__DOT___098157_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___016117_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT__net44742))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                      & (((IData)(vlSelfRef.scalerv_core__DOT___229889_) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___229920_) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___053444_))) 
                                                         & (((~ (IData)(vlSelfRef.scalerv_core__DOT___016001_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___233858_)) 
                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___098153_) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___233743_)))))));
    scalerv_core__DOT___269435___DOT__int_fwire_0 = 
        ((IData)(vlSelfRef.scalerv_core__DOT__net44742) 
         & (IData)(vlSelfRef.scalerv_core__DOT___229877_));
    vlSelfRef.scalerv_core__DOT___087193_ = (((IData)(vlSelfRef.scalerv_core__DOT___233148_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___233999_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___084494_));
    vlSelfRef.scalerv_core__DOT___041821_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___233148_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___233151_)) 
                                                     | (IData)(scalerv_core__DOT___233141_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___233135_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.scalerv_core__DOT___230099_) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___233143_)) 
                                                             | (IData)(scalerv_core__DOT___233141_)))))));
    scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233148_)) 
                 & (~ (IData)(scalerv_core__DOT___085164_))));
    scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___085160_)) 
                 & (~ (IData)(scalerv_core__DOT___085164_))));
    scalerv_core__DOT___085116_ = (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                    | (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___085112_)) 
                                       | (IData)(vlSelfRef.scalerv_core__DOT___085113_))) 
                                   & (IData)(scalerv_core__DOT___085115_));
    scalerv_core__DOT___295875___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___088209_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___088206_));
    vlSelfRef.scalerv_core__DOT___091884_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___036768_))) 
                                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___230147_)) 
                                                        & (~ (IData)(scalerv_core__DOT___091880_))) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___234125_)) 
                                                          & (~ (IData)(scalerv_core__DOT___091880_)))) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___230664_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___176885_)))));
    scalerv_core__DOT___253703___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___233863_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___233853_))));
    vlSelfRef.scalerv_core__DOT___041258_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___233148_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___087210_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___087210_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___042146_))));
    vlSelfRef.scalerv_core__DOT___050437_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___236666_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___056784_)))) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___236683_))));
    vlSelfRef.scalerv_core__DOT___036344_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___086276_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016113_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___016113_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___233741_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___086276_))) 
                                                         | (IData)(scalerv_core__DOT___281283___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___055052_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___091850_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___047271_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___230664_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___047271_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___233741_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___091850_))) 
                                                         | (IData)(scalerv_core__DOT___281283___DOT__int_fwire_0)))));
    vlSelfRef.scalerv_core__DOT___038681_ = (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___040615_)) 
                                             & (IData)(scalerv_core__DOT___084601_));
    scalerv_core__DOT___084553_ = (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                    | (((IData)(vlSelfRef.scalerv_core__DOT___229922_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___084548_)) 
                                       | (IData)(vlSelfRef.scalerv_core__DOT___084549_))) 
                                   & (IData)(scalerv_core__DOT___269029___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___036061_ = (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___042466_)) 
                                             & (IData)(scalerv_core__DOT___087196_));
    vlSelfRef.scalerv_core__DOT___053991_ = (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___033727_)) 
                                             & (IData)(scalerv_core__DOT___095189_));
    vlSelfRef.scalerv_core__DOT___054957_ = (((IData)(vlSelfRef.scalerv_core__DOT___229877_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___043980_)) 
                                             & (IData)(scalerv_core__DOT___109208_));
    vlSelfRef.scalerv_core__DOT___098158_ = (((IData)(vlSelfRef.scalerv_core__DOT___233148_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098151_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098157_));
    vlSelfRef.scalerv_core__DOT___055194_ = (((IData)(vlSelfRef.scalerv_core__DOT___047270_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036090_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___047270_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___229877_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT__net44742) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036090_)) 
                                                   | (IData)(scalerv_core__DOT___269435___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___042118_ = (((IData)(vlSelfRef.scalerv_core__DOT___016111_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___058793_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016111_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___229877_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT__net44742) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___058793_)) 
                                                   | (IData)(scalerv_core__DOT___269435___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___055313_ = (((IData)(vlSelfRef.scalerv_core__DOT___016103_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___041262_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016103_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___229877_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT__net44742) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041262_)) 
                                                   | (IData)(scalerv_core__DOT___269435___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___055103_ = (((IData)(vlSelfRef.scalerv_core__DOT___016121_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___038096_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016121_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___229877_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT__net44742) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038096_)) 
                                                   | (IData)(scalerv_core__DOT___269435___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___085165_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___229877_)) 
                                              & (IData)(scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___229877_)) 
                                                 & (IData)(scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___037388_)) 
                                                    & (IData)(scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037388_)) 
                                                      & (IData)(scalerv_core__DOT___269789___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___040739_ = (((IData)(vlSelfRef.scalerv_core__DOT___084547_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___054978_)) 
                                             & (IData)(scalerv_core__DOT___085116_));
    vlSelfRef.scalerv_core__DOT___038088_ = (((IData)(vlSelfRef.scalerv_core__DOT___016122_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT__net44742)) 
                                             & (IData)(scalerv_core__DOT___295875___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___036761_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___233148_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___233849_))) 
                                             & (IData)(scalerv_core__DOT___253703___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___029657_ = (((IData)(vlSelfRef.scalerv_core__DOT___029746_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___084547_)) 
                                             & (IData)(scalerv_core__DOT___084553_));
    vlSelfRef.scalerv_core__DOT___042138_ = (((IData)(vlSelfRef.scalerv_core__DOT___084547_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___052010_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___085165_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12152(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12152\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176470_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___176455_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___176456_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12153(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12153\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176474_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011370_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___176455_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12154(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12154\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176472_ = ((IData)(vlSelfRef.scalerv_core__DOT___011370_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011371_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011372_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___176455_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12155(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12155\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176457_ = ((IData)(vlSelfRef.scalerv_core__DOT___011375_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___176455_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___176456_)));
    vlSelfRef.scalerv_core__DOT___382831___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011375_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176470_));
    vlSelfRef.scalerv_core__DOT___382831___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011375_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___176470_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12156(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12156\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___354762___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___354762___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___035562_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___092317_)) 
                                                   | (~ 
                                                      (((((IData)(vlSelfRef.scalerv_core__DOT___084861_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___176767_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084860_)) 
                                                        & (((IData)(vlSelfRef.scalerv_core__DOT___084867_) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___176767_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___176770_))) 
                                                       | (((((IData)(vlSelfRef.scalerv_core__DOT___105709_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___176772_)) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___105709_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___176772_)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___092774_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___092322_) 
                                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___106064_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___105894_)) 
                                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___105894_)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___106064_)))))))));
    scalerv_core__DOT___354762___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___152613_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152631_));
    vlSelfRef.scalerv_core__DOT___030105_ = (((IData)(vlSelfRef.scalerv_core__DOT___121058_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___109107_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___106088_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___152632_ = (((IData)(vlSelfRef.scalerv_core__DOT___149663_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___106064_)) 
                                             & (IData)(scalerv_core__DOT___354762___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12157(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12157\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109138_ = ((IData)(vlSelfRef.scalerv_core__DOT___298345___DOT__int_fwire_1) 
                                             | (((((IData)(vlSelfRef.scalerv_core__DOT___105693_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___105694_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___105696_)) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___032287_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_350))) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___032287_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___298330___DOT__int_fwire_1))));
    vlSelfRef.scalerv_core__DOT___109140_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___032288_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___109123_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032288_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___109123_)))));
    vlSelfRef.scalerv_core__DOT___152621_ = ((IData)(vlSelfRef.scalerv_core__DOT___080117_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___109140_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12158(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12158\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___105697_ = (((IData)(vlSelfRef.scalerv_core__DOT___105693_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___105694_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___293775___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___105706_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___031633_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___105705_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031633_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___105705_)))));
    vlSelfRef.scalerv_core__DOT___152625_ = ((IData)(vlSelfRef.scalerv_core__DOT___080117_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___105706_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12159(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12159\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___382939___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___382939___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___105707_ = (((IData)(vlSelfRef.scalerv_core__DOT___031635_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___105693_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___031634_));
    vlSelfRef.scalerv_core__DOT___105711_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___031635_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___105710_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031635_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___105710_)))));
    vlSelfRef.scalerv_core__DOT___152629_ = ((IData)(vlSelfRef.scalerv_core__DOT___080117_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___105711_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_335 = ((IData)(vlSelfRef.scalerv_core__DOT___105709_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___105711_));
    vlSelfRef.scalerv_core__DOT___106892_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___105711_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106891_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___105711_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106891_)))));
    vlSelfRef.scalerv_core__DOT___134474_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___134473_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___105711_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___105711_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___134473_)));
    vlSelfRef.scalerv_core__DOT___123694_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_335) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___105716_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___110575_)));
    vlSelfRef.scalerv_core__DOT___295167___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106887_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106892_));
    vlSelfRef.scalerv_core__DOT___295167___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___080154_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106892_));
    vlSelfRef.scalerv_core__DOT___134475_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___092322_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___134474_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___279548___DOT__int_fwire_2) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___134474_)) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___092774_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___106007_)))));
    vlSelfRef.scalerv_core__DOT___176856_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___114734_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___123694_))));
    vlSelfRef.scalerv_core__DOT___149643_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___110573_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___123694_))));
    scalerv_core__DOT___382939___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___134475_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152629_));
    vlSelfRef.scalerv_core__DOT___176540_ = (((IData)(vlSelfRef.scalerv_core__DOT___096421_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___106086_)) 
                                             & (IData)(scalerv_core__DOT___382939___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12160(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12160\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___109124_;
    scalerv_core__DOT___109124_ = 0;
    CData/*0:0*/ scalerv_core__DOT___109126_;
    scalerv_core__DOT___109126_ = 0;
    // Body
    scalerv_core__DOT___109126_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___109123_)) 
                                         | (~ ((IData)(vlSelfRef.scalerv_core__DOT___032287_) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_351)))));
    scalerv_core__DOT___109124_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___032288_) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046623_)) 
                                            | ((IData)(vlSelfRef.scalerv_core__DOT___043800_) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___109123_)))));
    vlSelfRef.scalerv_core__DOT___115330_ = (((IData)(vlSelfRef.scalerv_core__DOT___046623_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___043800_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___109138_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___043799_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046622_));
    vlSelfRef.scalerv_core__DOT___109134_ = (1U & (
                                                   (~ (IData)(scalerv_core__DOT___109124_)) 
                                                   | ((~ (IData)(scalerv_core__DOT___109126_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___109133_)))));
    vlSelfRef.scalerv_core__DOT___115332_ = ((IData)(scalerv_core__DOT___109124_) 
                                             & ((IData)(scalerv_core__DOT___109126_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___109133_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12161(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12161\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060690_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012027_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012027_)));
    vlSelfRef.scalerv_core__DOT___060689_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012027_)));
    vlSelfRef.scalerv_core__DOT___053719_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012027_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012027_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12162(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12162\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041410_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012267_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012267_)));
    vlSelfRef.scalerv_core__DOT___030086_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012267_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012267_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12163(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12163\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052457_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012237_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012237_)));
    vlSelfRef.scalerv_core__DOT___036220_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012237_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012237_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12164(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12164\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052626_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012357_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012357_)));
    vlSelfRef.scalerv_core__DOT___051875_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012357_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012357_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12165(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12165\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051281_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012117_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012117_)));
    vlSelfRef.scalerv_core__DOT___051280_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012117_)));
    vlSelfRef.scalerv_core__DOT___059621_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012117_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012117_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12166(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12166\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___052516_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012387_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012387_)));
    vlSelfRef.scalerv_core__DOT___052587_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012387_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012387_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12167(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12167\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039554_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012057_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012057_)));
    vlSelfRef.scalerv_core__DOT___041363_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012057_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012057_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12168(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12168\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058275_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012087_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012087_)));
    vlSelfRef.scalerv_core__DOT___058274_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012087_)));
    vlSelfRef.scalerv_core__DOT___054839_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012087_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012087_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12169(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12169\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045667_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013400_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013400_)));
    vlSelfRef.scalerv_core__DOT___045666_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013400_)));
    vlSelfRef.scalerv_core__DOT___045059_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013400_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013400_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12170(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12170\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041400_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012177_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012177_)));
    vlSelfRef.scalerv_core__DOT___041399_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012177_)));
    vlSelfRef.scalerv_core__DOT___035533_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012177_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012177_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12171(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12171\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057485_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013310_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013310_)));
    vlSelfRef.scalerv_core__DOT___057484_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013310_)));
    vlSelfRef.scalerv_core__DOT___048889_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013310_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013310_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12172(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12172\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058396_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013550_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013550_)));
    vlSelfRef.scalerv_core__DOT___058395_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013550_)));
    vlSelfRef.scalerv_core__DOT___047347_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013550_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013550_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12173(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12173\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036273_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012447_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012447_)));
    vlSelfRef.scalerv_core__DOT___036272_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012447_)));
    vlSelfRef.scalerv_core__DOT___038215_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012447_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012447_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12174(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12174\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045351_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013460_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013460_)));
    vlSelfRef.scalerv_core__DOT___045350_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013460_)));
    vlSelfRef.scalerv_core__DOT___048955_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013460_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013460_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12175(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12175\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050490_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013370_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013370_)));
    vlSelfRef.scalerv_core__DOT___050489_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013370_)));
    vlSelfRef.scalerv_core__DOT___045067_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013370_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013370_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12176(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12176\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048047_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013220_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013220_)));
    vlSelfRef.scalerv_core__DOT___036540_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013220_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013220_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12177(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12177\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049673_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013280_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013280_)));
    vlSelfRef.scalerv_core__DOT___049672_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013280_)));
    vlSelfRef.scalerv_core__DOT___046462_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013280_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013280_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12178(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12178\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___059197_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012477_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012477_)));
    vlSelfRef.scalerv_core__DOT___059196_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012477_)));
    vlSelfRef.scalerv_core__DOT___041453_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012477_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012477_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12179(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12179\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041962_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012207_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012207_)));
    vlSelfRef.scalerv_core__DOT___041961_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012207_)));
    vlSelfRef.scalerv_core__DOT___053857_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012207_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012207_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12180(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12180\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___032952_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013160_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013160_)));
    vlSelfRef.scalerv_core__DOT___044321_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013160_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013160_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12181(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12181\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042886_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012417_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012417_)));
    vlSelfRef.scalerv_core__DOT___042885_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012417_)));
    vlSelfRef.scalerv_core__DOT___055384_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012417_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012417_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12182(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12182\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___032418_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013520_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013520_)));
    vlSelfRef.scalerv_core__DOT___032417_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013520_)));
    vlSelfRef.scalerv_core__DOT___049866_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013520_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013520_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12183(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12183\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055950_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012297_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012297_)));
    vlSelfRef.scalerv_core__DOT___055949_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012297_)));
    vlSelfRef.scalerv_core__DOT___039622_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012297_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012297_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12184(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12184\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045590_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013430_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013430_)));
    vlSelfRef.scalerv_core__DOT___045589_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013430_)));
    vlSelfRef.scalerv_core__DOT___048152_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013430_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013430_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12185(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12185\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055036_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013340_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013340_)));
    vlSelfRef.scalerv_core__DOT___055035_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013340_)));
    vlSelfRef.scalerv_core__DOT___045730_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013340_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013340_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12186(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12186\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038325_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013130_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013130_)));
    vlSelfRef.scalerv_core__DOT___038324_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013130_)));
    vlSelfRef.scalerv_core__DOT___058542_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013130_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013130_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12187(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12187\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037578_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012147_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012147_)));
    vlSelfRef.scalerv_core__DOT___037577_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012147_)));
    vlSelfRef.scalerv_core__DOT___038932_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012147_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012147_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12188(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12188\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040202_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012327_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012327_)));
    vlSelfRef.scalerv_core__DOT___040201_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012327_)));
    vlSelfRef.scalerv_core__DOT___056226_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012327_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012327_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12189(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12189\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055879_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013250_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013250_)));
    vlSelfRef.scalerv_core__DOT___055878_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013250_)));
    vlSelfRef.scalerv_core__DOT___038865_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013250_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013250_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12190(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12190\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031247_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013580_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013580_)));
    vlSelfRef.scalerv_core__DOT___057103_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013580_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013580_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12191(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12191\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048594_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013490_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013490_)));
    vlSelfRef.scalerv_core__DOT___048593_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013490_)));
    vlSelfRef.scalerv_core__DOT___057522_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013490_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013490_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12192(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12192\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048833_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013190_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013190_)));
    vlSelfRef.scalerv_core__DOT___048832_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___031245_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___013190_)));
    vlSelfRef.scalerv_core__DOT___054132_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013190_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030084_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___013190_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12193(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12193\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354767___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015415_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152635_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12194(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12194\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156439_ = ((IData)(vlSelfRef.scalerv_core__DOT___359029___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___358500___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___156437_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___060086_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056669_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12195(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12195\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___220568_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___016531_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___220567_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016531_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___220567_)))));
    vlSelfRef.scalerv_core__DOT___220569_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43370)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___220568_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12196(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12196\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___358478___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___155734_) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___227655_)) 
              | (~ (IData)(vlSelfRef.scalerv_core__DOT___149957_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12197(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12197\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149882_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___149881_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___051632_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051632_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___149881_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12198(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12198\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6074 = (((IData)(vlSelfRef.scalerv_core__DOT___149731_) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___109418_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___095159_)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___149851_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149969_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___149848_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___149971_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016503_)) 
                                                         & (((IData)(vlSelfRef.scalerv_core__DOT___149703_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___149848_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___149735_))))))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016503_)) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___149703_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149723_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___149902_))) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___149971_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___149723_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12199(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12199\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6073 = (((~ (((IData)(vlSelfRef.scalerv_core__DOT___351128___DOT__int_fwire_1) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___351128___DOT__int_fwire_1) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___149983_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___350867___DOT____VdfgRegularize_h4a015510_0_2) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___350867___DOT____VdfgRegularize_h4a015510_0_2) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___149983_)) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___350867___DOT____VdfgRegularize_h4a015510_0_1) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___149982_)) 
                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___350867___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___149983_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___350867___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___149982_) 
                                                                      | (IData)(vlSelfRef.scalerv_core__DOT___149983_)))))))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___149731_)) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___016504_) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___149723_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149918_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___149902_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___149987_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12200(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12200\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152417_ = ((IData)(vlSelfRef.scalerv_core__DOT___354448___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354447___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152415_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045651_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029994_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12201(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12201\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152388_ = ((IData)(vlSelfRef.scalerv_core__DOT___354449___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354448___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152386_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029994_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047974_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12202(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12202\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152539_ = ((IData)(vlSelfRef.scalerv_core__DOT___354601___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354600___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152537_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048348_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032095_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__12203(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__12203\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152510_ = ((IData)(vlSelfRef.scalerv_core__DOT___354602___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354601___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___152508_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032095_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___057171_)));
}
