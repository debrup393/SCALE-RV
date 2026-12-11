// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1051(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1051\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152691_ = ((IData)(vlSelfRef.scalerv_core__DOT___228971_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___098003_));
    vlSelfRef.scalerv_core__DOT___145396_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___228971_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___098003_))));
    vlSelfRef.scalerv_core__DOT___150536_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___016467_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___227503_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098194_)));
    vlSelfRef.scalerv_core__DOT___182633_ = ((IData)(vlSelfRef.scalerv_core__DOT___149714_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___227503_));
    vlSelfRef.scalerv_core__DOT___149718_ = ((IData)(vlSelfRef.scalerv_core__DOT___001406_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___016466_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___149714_)) 
                                                | ((~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___350592___DOT__int_fwire_2) 
                                                     | (((IData)(vlSelfRef.scalerv_core__DOT___016466_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___016467_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___016469_)))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___016468_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1052(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1052\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___097283_ = ((IData)(vlSelfRef.scalerv_core__DOT___016469_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016605_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___228971_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___097282_))));
    vlSelfRef.scalerv_core__DOT___149711_ = ((IData)(vlSelfRef.scalerv_core__DOT___001406_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___016467_) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___096437_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149708_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___149709_))));
    vlSelfRef.scalerv_core__DOT___144481_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001406_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016605_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___144475_))));
    vlSelfRef.scalerv_core__DOT___144478_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___144475_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___144477_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___344720___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___146602_ = ((IData)(vlSelfRef.scalerv_core__DOT___016605_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___152691_));
    vlSelfRef.scalerv_core__DOT___145397_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___016605_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___145396_));
    vlSelfRef.scalerv_core__DOT___193552_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___016605_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182633_));
    vlSelfRef.scalerv_core__DOT___145398_ = ((IData)(vlSelfRef.scalerv_core__DOT___144478_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___145397_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1053(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1053\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net43550 = ((IData)(vlSelfRef.scalerv_core__DOT___016467_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_11) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016596_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___228971_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1054(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1054\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_9 = (1U 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___016468_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___016469_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___227498_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_10 = ((IData)(vlSelfRef.scalerv_core__DOT___227502_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___227503_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1055(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1055\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___096436_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___016467_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___227503_));
    vlSelfRef.scalerv_core__DOT___098193_ = ((IData)(vlSelfRef.scalerv_core__DOT___001406_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___344716___DOT__int_fwire_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1056(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1056\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___099776_ = ((IData)(vlSelfRef.scalerv_core__DOT___016408_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_295) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016411_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016412_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1057(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1057\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___128669_ = ((IData)(vlSelfRef.scalerv_core__DOT___016408_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_295) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016411_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___054147_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1058(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1058\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___128671_ = ((IData)(vlSelfRef.scalerv_core__DOT___016408_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016409_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___054147_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1059(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1059\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___034231_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___054147_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016408_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016408_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___054147_)));
    vlSelfRef.scalerv_core__DOT___128672_ = ((IData)(vlSelfRef.scalerv_core__DOT___054144_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1281));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1060(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1060\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___128670_ = ((IData)(vlSelfRef.scalerv_core__DOT___054144_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1281) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_295)));
    vlSelfRef.scalerv_core__DOT___044762_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___128671_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016410_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016410_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___128671_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1061(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1061\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___233678_ = ((IData)(vlSelfRef.scalerv_core__DOT___016379_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_90) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016382_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016383_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1062(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1062\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___091336_ = ((IData)(vlSelfRef.scalerv_core__DOT___016379_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_90) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016382_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___031818_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1063(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1063\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___093520_ = ((IData)(vlSelfRef.scalerv_core__DOT___016379_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016380_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___031818_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1064(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1064\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046908_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___031818_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016379_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016379_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031818_)));
    vlSelfRef.scalerv_core__DOT___093662_ = ((IData)(vlSelfRef.scalerv_core__DOT___031815_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1311));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1065(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1065\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___093416_ = ((IData)(vlSelfRef.scalerv_core__DOT___031815_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1311) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_90)));
    vlSelfRef.scalerv_core__DOT___046219_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___093520_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016381_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016381_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___093520_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1066(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1066\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146894_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___016587_) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___016588_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___016589_) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___016592_) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___016593_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___347236___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___016580_))));
    vlSelfRef.scalerv_core__DOT___146844_ = ((IData)(vlSelfRef.scalerv_core__DOT___016590_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_538) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016593_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___146843_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1067(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1067\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___233656_ = ((IData)(vlSelfRef.scalerv_core__DOT___016350_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_89) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016353_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016354_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1068(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1068\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___115000_ = ((IData)(vlSelfRef.scalerv_core__DOT___016350_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_89) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016353_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___042896_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1069(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1069\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___115126_ = ((IData)(vlSelfRef.scalerv_core__DOT___016350_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016351_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___042896_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1070(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1070\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037484_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___042896_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016350_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016350_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042896_)));
    vlSelfRef.scalerv_core__DOT___115346_ = ((IData)(vlSelfRef.scalerv_core__DOT___042893_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1298));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1071(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1071\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___115001_ = ((IData)(vlSelfRef.scalerv_core__DOT___042893_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1298) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_89)));
    vlSelfRef.scalerv_core__DOT___052972_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___115126_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016352_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016352_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___115126_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1072(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1072\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___233613_ = ((IData)(vlSelfRef.scalerv_core__DOT___016321_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_87) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016324_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016325_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1073(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1073\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176847_ = ((IData)(vlSelfRef.scalerv_core__DOT___016321_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_87) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016324_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___058915_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1074(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1074\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176849_ = ((IData)(vlSelfRef.scalerv_core__DOT___016321_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016322_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___058915_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1075(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1075\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042820_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___058915_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016321_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016321_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___058915_)));
    vlSelfRef.scalerv_core__DOT___176850_ = ((IData)(vlSelfRef.scalerv_core__DOT___043442_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1268));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1076(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1076\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176848_ = ((IData)(vlSelfRef.scalerv_core__DOT___043442_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1268) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_87)));
    vlSelfRef.scalerv_core__DOT___048158_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___176849_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016323_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016323_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___176849_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1077(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1077\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___115965_ = ((IData)(vlSelfRef.scalerv_core__DOT___016292_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016293_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___043347_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1078(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1078\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058111_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___043347_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016292_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016292_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043347_)));
    vlSelfRef.scalerv_core__DOT___115966_ = ((IData)(vlSelfRef.scalerv_core__DOT___043344_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1296));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1079(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1079\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___115961_ = ((IData)(vlSelfRef.scalerv_core__DOT___016292_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_88) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016295_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___043347_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1080(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1080\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___233634_ = ((IData)(vlSelfRef.scalerv_core__DOT___016292_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_88) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016295_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016296_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1081(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1081\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___115964_ = ((IData)(vlSelfRef.scalerv_core__DOT___043344_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1296) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_88)));
    vlSelfRef.scalerv_core__DOT___043167_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___115965_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016294_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016294_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___115965_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1082(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1082\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058495_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001023_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___012486_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___001023_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___012486_))));
    vlSelfRef.scalerv_core__DOT___058494_ = ((IData)(vlSelfRef.scalerv_core__DOT___001023_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___012486_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1083(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1083\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_648 = ((IData)(vlSelfRef.scalerv_core__DOT___012489_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___012490_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1084(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1084\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_649 = ((IData)(vlSelfRef.scalerv_core__DOT___012493_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___012494_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1085(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1085\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_650 = ((IData)(vlSelfRef.scalerv_core__DOT___012496_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___012497_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1086(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1086\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_647 = ((IData)(vlSelfRef.scalerv_core__DOT___012499_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___012500_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1087(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1087\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_646 = ((IData)(vlSelfRef.scalerv_core__DOT___012504_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___012505_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1088(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1088\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_652 = ((IData)(vlSelfRef.scalerv_core__DOT___012510_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___012511_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1089(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1089\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net43357 = ((IData)(vlSelfRef.scalerv_core__DOT___016564_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146706_));
    vlSelfRef.scalerv_core__DOT___050156_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___041151_)));
    vlSelfRef.scalerv_core__DOT___229814_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___042363_))));
    vlSelfRef.scalerv_core__DOT___234348_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___044726_))));
    vlSelfRef.scalerv_core__DOT___239163_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___048544_))));
    vlSelfRef.scalerv_core__DOT___083270_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___054515_))));
    vlSelfRef.scalerv_core__DOT___084554_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___030633_))));
    vlSelfRef.scalerv_core__DOT___084672_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___032642_))));
    vlSelfRef.scalerv_core__DOT___085600_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___051812_))));
    vlSelfRef.scalerv_core__DOT___087389_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___047706_))));
    vlSelfRef.scalerv_core__DOT___093058_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___044052_))));
    vlSelfRef.scalerv_core__DOT___087415_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___030630_))));
    vlSelfRef.scalerv_core__DOT___086394_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___049373_))));
    vlSelfRef.scalerv_core__DOT___098032_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___034371_))));
    vlSelfRef.scalerv_core__DOT___102689_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___032898_))));
    vlSelfRef.scalerv_core__DOT___229830_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___044704_))));
    vlSelfRef.scalerv_core__DOT___090639_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___042357_))));
    vlSelfRef.scalerv_core__DOT___090707_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___051741_))));
    vlSelfRef.scalerv_core__DOT___086927_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016564_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___051735_))));
    vlSelfRef.scalerv_core__DOT___091491_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012994_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___239223_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012979_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___239246_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012977_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___088034_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012971_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___091411_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012981_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___095611_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012967_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___103673_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012972_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___102252_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012992_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___093665_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012995_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___086930_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012984_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___100295_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012986_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___101280_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012985_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___103928_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___012989_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
    vlSelfRef.scalerv_core__DOT___096315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001256_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43357))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1090(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1090\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051806_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012954_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___051804_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051804_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012954_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1091(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1091\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051143_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012953_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___051141_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051141_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012953_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1092(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1092\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047690_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012958_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047688_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047688_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012958_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1093(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1093\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046193_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012955_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046191_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046191_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012955_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1094(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1094\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___256886___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016587_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___057441_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___001255_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1095(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1095\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057443_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001255_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___057441_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057441_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001255_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1096(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1096\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051799_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___051798_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012961_)));
    vlSelfRef.scalerv_core__DOT___051800_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012961_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___051798_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051798_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012961_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1097(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1097\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049385_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___049384_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012963_)));
    vlSelfRef.scalerv_core__DOT___049386_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012963_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___049384_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049384_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012963_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1098(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1098\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058417_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___058416_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012964_)));
    vlSelfRef.scalerv_core__DOT___058418_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012964_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___058416_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058416_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012964_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1099(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1099\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___256859___DOT__int_fwire_0 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___048544_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___012942_)) 
                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___046866_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___012941_)) 
                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___041145_)) 
                          | (IData)(vlSelfRef.scalerv_core__DOT___012940_)) 
                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044726_)) 
                              | (IData)(vlSelfRef.scalerv_core__DOT___012939_)) 
                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___054515_)) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___012938_)) 
                                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___032642_)) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___012937_)) 
                                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___030931_)) 
                                          | (IData)(vlSelfRef.scalerv_core__DOT___012936_)) 
                                         & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___041151_)) 
                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___041152_)))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012936_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030931_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030931_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012936_))))) 
                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012937_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___032642_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032642_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___012937_))))) 
                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012938_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___054515_)) 
                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054515_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___012938_))))) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012939_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___044726_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044726_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___012939_))))) 
                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012940_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___041145_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041145_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___012940_))))) 
                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012941_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___046866_)) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046866_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___012941_))))) 
                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012942_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___048544_)) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048544_)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___012942_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1100(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1100\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049374_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___049373_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012965_)));
    vlSelfRef.scalerv_core__DOT___049375_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012965_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___049373_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049373_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012965_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1101(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1101\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___034372_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___034371_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012962_)));
    vlSelfRef.scalerv_core__DOT___034373_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012962_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034371_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034371_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012962_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1102(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1102\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044706_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012957_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044704_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044704_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012957_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1103(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1103\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042359_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012956_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___042357_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042357_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012956_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1104(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1104\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051743_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012952_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___051741_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051741_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012952_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1105(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1105\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051736_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___051735_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012960_)));
    vlSelfRef.scalerv_core__DOT___051737_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012960_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___051735_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051735_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012960_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1106(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1106\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___145344_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___016558_) 
                                                   | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_518) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___144456_) 
                                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016561_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___016562_)) 
                                                            | ((~ 
                                                                (((~ (IData)(vlSelfRef.scalerv_core__DOT___016549_)) 
                                                                  & (((~ (IData)(vlSelfRef.scalerv_core__DOT___016551_)) 
                                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016552_)) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT___016550_))) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___016563_))) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___016561_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1107(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1107\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___144457_ = ((IData)(vlSelfRef.scalerv_core__DOT___016558_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_518) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016561_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___144456_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1108(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1108\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___033672_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___000999_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___011352_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___000999_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___011352_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1109(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1109\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_656 = ((IData)(vlSelfRef.scalerv_core__DOT___011364_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___011365_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1110(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1110\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_655 = ((IData)(vlSelfRef.scalerv_core__DOT___011361_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___011362_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1111(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1111\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_657 = ((IData)(vlSelfRef.scalerv_core__DOT___011368_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___011369_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1112(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1112\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_659 = ((IData)(vlSelfRef.scalerv_core__DOT___011371_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___011372_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1113(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1113\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_654 = ((IData)(vlSelfRef.scalerv_core__DOT___011376_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___011377_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1114(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1114\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___239082_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___144281_));
    vlSelfRef.scalerv_core__DOT___044273_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047965_));
    vlSelfRef.scalerv_core__DOT___043085_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___044951_));
    vlSelfRef.scalerv_core__DOT___037031_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___044248_));
    vlSelfRef.scalerv_core__DOT___034049_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047962_));
    vlSelfRef.scalerv_core__DOT___047133_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047115_));
    vlSelfRef.scalerv_core__DOT___060306_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___044245_));
    vlSelfRef.scalerv_core__DOT___043341_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___044942_));
    vlSelfRef.scalerv_core__DOT___049603_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048766_));
    vlSelfRef.scalerv_core__DOT___060294_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047112_));
    vlSelfRef.scalerv_core__DOT___046399_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___048769_));
    vlSelfRef.scalerv_core__DOT___042277_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___042794_));
    vlSelfRef.scalerv_core__DOT___034522_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___049586_));
    vlSelfRef.scalerv_core__DOT___058755_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047959_));
    vlSelfRef.scalerv_core__DOT___038982_ = ((IData)(vlSelfRef.scalerv_core__DOT___016532_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___047109_));
    vlSelfRef.scalerv_core__DOT___144282_ = ((IData)(vlSelfRef.scalerv_core__DOT___011863_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___044959_ = ((IData)(vlSelfRef.scalerv_core__DOT___011877_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___050367_ = ((IData)(vlSelfRef.scalerv_core__DOT___011869_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___043535_ = ((IData)(vlSelfRef.scalerv_core__DOT___011870_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___058515_ = ((IData)(vlSelfRef.scalerv_core__DOT___011874_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___054828_ = ((IData)(vlSelfRef.scalerv_core__DOT___011876_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___043088_ = ((IData)(vlSelfRef.scalerv_core__DOT___011871_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___044278_ = ((IData)(vlSelfRef.scalerv_core__DOT___011864_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___042652_ = ((IData)(vlSelfRef.scalerv_core__DOT___011878_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___043538_ = ((IData)(vlSelfRef.scalerv_core__DOT___011868_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___045661_ = ((IData)(vlSelfRef.scalerv_core__DOT___011865_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___055239_ = ((IData)(vlSelfRef.scalerv_core__DOT___011891_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___057788_ = ((IData)(vlSelfRef.scalerv_core__DOT___001204_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___045658_ = ((IData)(vlSelfRef.scalerv_core__DOT___011873_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___053327_ = ((IData)(vlSelfRef.scalerv_core__DOT___011882_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___047985_ = ((IData)(vlSelfRef.scalerv_core__DOT___011885_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___035124_ = ((IData)(vlSelfRef.scalerv_core__DOT___011892_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
    vlSelfRef.scalerv_core__DOT___060026_ = ((IData)(vlSelfRef.scalerv_core__DOT___011893_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___239082_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1115(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1115\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049590_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___049589_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011845_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1116(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1116\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044252_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___044251_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011840_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1117(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1117\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042801_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042800_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011839_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1118(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1118\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044949_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___044948_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011843_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1119(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1119\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050346_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___050345_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011838_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1120(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1120\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049593_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___049592_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011837_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1121(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1121\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050343_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___050342_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011846_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1122(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1122\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042798_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042797_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011847_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1123(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1123\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047119_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047118_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011833_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1124(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1124\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048775_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011834_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1125(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1125\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___228304_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___016555_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___057793_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___001203_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1126(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1126\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057795_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001203_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___057793_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057793_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001203_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1127(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1127\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050337_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___050336_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011862_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1128(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1128\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048773_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048772_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011842_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1129(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1129\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044947_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011851_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044945_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044945_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011851_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1130(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1130\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050341_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011854_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___050339_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050339_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011854_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1131(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1131\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049584_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___049583_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011861_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1132(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1132\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047958_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011860_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047956_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047956_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011860_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1133(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1133\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047966_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047965_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011836_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1134(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1134\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044952_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___044951_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011835_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1135(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1135\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047963_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047962_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011844_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1136(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1136\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047116_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047115_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011841_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1137(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1137\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044944_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011859_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044942_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044942_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011859_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1138(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1138\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048768_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011858_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048766_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048766_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011858_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1139(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1139\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047114_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011849_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047112_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047112_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011849_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1140(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1140\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048771_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011850_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048769_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048769_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011850_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1141(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1141\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042796_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011855_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___042794_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042794_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011855_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1142(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1142\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049588_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011853_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___049586_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049586_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011853_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1143(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1143\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047961_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011852_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047959_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047959_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011852_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1144(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1144\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047111_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011857_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047109_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047109_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011857_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1145(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1145\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176931_ = ((IData)(vlSelfRef.scalerv_core__DOT___016263_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016264_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___059584_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1146(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1146\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036925_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___059584_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016263_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016263_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___059584_)));
    vlSelfRef.scalerv_core__DOT___176932_ = ((IData)(vlSelfRef.scalerv_core__DOT___039357_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1267));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1147(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1147\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176929_ = ((IData)(vlSelfRef.scalerv_core__DOT___016263_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_84) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016266_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___059584_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1148(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1148\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___233441_ = ((IData)(vlSelfRef.scalerv_core__DOT___016263_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_84) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016266_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016267_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1149(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1149\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176930_ = ((IData)(vlSelfRef.scalerv_core__DOT___039357_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1267) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_84)));
    vlSelfRef.scalerv_core__DOT___051578_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___176931_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016265_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016265_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___176931_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1150(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1150\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149657_ = ((IData)(vlSelfRef.scalerv_core__DOT___016234_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016235_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___056731_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1151(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1151\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051638_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___056731_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016234_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016234_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056731_)));
    vlSelfRef.scalerv_core__DOT___149658_ = ((IData)(vlSelfRef.scalerv_core__DOT___055248_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1272));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1152(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1152\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149655_ = ((IData)(vlSelfRef.scalerv_core__DOT___016234_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_83) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016237_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___056731_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1153(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1153\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149656_ = ((IData)(vlSelfRef.scalerv_core__DOT___055248_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1272) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_83)));
    vlSelfRef.scalerv_core__DOT___051544_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___149657_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016236_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016236_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___149657_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1154(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1154\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___233418_ = ((IData)(vlSelfRef.scalerv_core__DOT___016234_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_83) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016237_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016238_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1155(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1155\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___233393_ = ((IData)(vlSelfRef.scalerv_core__DOT___016205_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_82) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016208_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016209_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1156(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1156\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___126657_ = ((IData)(vlSelfRef.scalerv_core__DOT___016205_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016206_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___053254_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1157(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1157\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___033630_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___053254_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016205_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016205_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___053254_)));
    vlSelfRef.scalerv_core__DOT___126658_ = ((IData)(vlSelfRef.scalerv_core__DOT___039273_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1282));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1158(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1158\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___126655_ = ((IData)(vlSelfRef.scalerv_core__DOT___016205_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_82) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016208_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___053254_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1159(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1159\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___126656_ = ((IData)(vlSelfRef.scalerv_core__DOT___039273_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1282) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_82)));
    vlSelfRef.scalerv_core__DOT___030285_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___126657_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016207_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016207_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___126657_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1160(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1160\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___098560_ = ((IData)(vlSelfRef.scalerv_core__DOT___016176_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016177_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033773_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1161(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1161\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055190_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033773_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016176_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016176_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033773_)));
    vlSelfRef.scalerv_core__DOT___098561_ = ((IData)(vlSelfRef.scalerv_core__DOT___033770_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1308));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1162(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1162\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___098369_ = ((IData)(vlSelfRef.scalerv_core__DOT___016176_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_86) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016179_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___033773_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1163(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1163\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___098559_ = ((IData)(vlSelfRef.scalerv_core__DOT___033770_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1308) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_86)));
    vlSelfRef.scalerv_core__DOT___059786_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098560_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016178_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016178_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098560_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1164(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1164\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___233499_ = ((IData)(vlSelfRef.scalerv_core__DOT___016176_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_86) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016179_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016180_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1165(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1165\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___093704_ = ((IData)(vlSelfRef.scalerv_core__DOT___016147_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016148_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___050896_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1166(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1166\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058461_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___050896_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016147_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016147_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___050896_)));
    vlSelfRef.scalerv_core__DOT___093705_ = ((IData)(vlSelfRef.scalerv_core__DOT___050893_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1310));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1167(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1167\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___093701_ = ((IData)(vlSelfRef.scalerv_core__DOT___016147_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_85) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016150_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___050896_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1168(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1168\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___093703_ = ((IData)(vlSelfRef.scalerv_core__DOT___050893_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1310) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_85)));
    vlSelfRef.scalerv_core__DOT___042121_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___093704_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016149_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016149_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___093704_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1169(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1169\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___233469_ = ((IData)(vlSelfRef.scalerv_core__DOT___016147_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_85) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016150_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016151_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1170(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1170\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___118928_ = ((IData)(vlSelfRef.scalerv_core__DOT___016118_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016119_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___047273_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1171(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1171\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056485_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047273_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016118_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016118_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047273_)));
    vlSelfRef.scalerv_core__DOT___118929_ = ((IData)(vlSelfRef.scalerv_core__DOT___047270_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1288));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1172(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1172\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___118925_ = ((IData)(vlSelfRef.scalerv_core__DOT___016118_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_51) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016121_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___047273_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1173(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1173\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___118927_ = ((IData)(vlSelfRef.scalerv_core__DOT___047270_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1288) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_51)));
    vlSelfRef.scalerv_core__DOT___030026_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___118928_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016120_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016120_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___118928_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1174(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1174\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230675_ = ((IData)(vlSelfRef.scalerv_core__DOT___016118_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_51) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016121_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016122_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1175(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1175\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109763_ = ((IData)(vlSelfRef.scalerv_core__DOT___016089_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016090_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___037068_)));
    vlSelfRef.scalerv_core__DOT___060741_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___109317_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016090_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016090_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___109317_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1176(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1176\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110838_ = ((IData)(vlSelfRef.scalerv_core__DOT___016090_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016091_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___109317_)));
    vlSelfRef.scalerv_core__DOT___054753_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___109763_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016091_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016091_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___109763_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1177(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1177\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113053_ = ((IData)(vlSelfRef.scalerv_core__DOT___016090_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___230652_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___109317_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1178(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1178\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230653_ = ((IData)(vlSelfRef.scalerv_core__DOT___016089_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016090_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___000731_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___037068_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___230652_)))));
    vlSelfRef.scalerv_core__DOT___020692_ = (((IData)(vlSelfRef.scalerv_core__DOT___230652_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___109763_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___000731_));
    vlSelfRef.scalerv_core__DOT___031867_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___000731_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___113053_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000731_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___113053_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1179(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1179\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___121480_ = ((IData)(vlSelfRef.scalerv_core__DOT___016060_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016061_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___047024_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1180(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1180\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040951_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047024_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016060_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016060_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047024_)));
    vlSelfRef.scalerv_core__DOT___118286_ = ((IData)(vlSelfRef.scalerv_core__DOT___047021_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1290));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1181(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1181\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___120430_ = ((IData)(vlSelfRef.scalerv_core__DOT___016060_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_49) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016063_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___047024_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1182(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1182\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___121478_ = ((IData)(vlSelfRef.scalerv_core__DOT___047021_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1290) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_49)));
    vlSelfRef.scalerv_core__DOT___053180_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016062_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___121480_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___121480_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___016062_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1183(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1183\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230587_ = ((IData)(vlSelfRef.scalerv_core__DOT___016060_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_49) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016063_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016064_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1184(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1184\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113903_ = ((IData)(vlSelfRef.scalerv_core__DOT___016031_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016032_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___032485_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1185(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1185\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___054442_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032485_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016031_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016031_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032485_)));
    vlSelfRef.scalerv_core__DOT___109839_ = ((IData)(vlSelfRef.scalerv_core__DOT___032482_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1301));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1186(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1186\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___083675_ = ((IData)(vlSelfRef.scalerv_core__DOT___016031_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_50) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016034_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___032485_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1187(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1187\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___117995_ = ((IData)(vlSelfRef.scalerv_core__DOT___032482_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1301) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_50)));
    vlSelfRef.scalerv_core__DOT___051671_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016033_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___113903_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___113903_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___016033_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1188(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1188\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230619_ = ((IData)(vlSelfRef.scalerv_core__DOT___016031_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_50) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016034_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016035_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1189(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1189\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122313_ = ((IData)(vlSelfRef.scalerv_core__DOT___016002_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016003_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___051416_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1190(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1190\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050588_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___051416_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___016002_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016002_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___051416_)));
    vlSelfRef.scalerv_core__DOT___122314_ = ((IData)(vlSelfRef.scalerv_core__DOT___048804_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1286));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1191(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1191\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122309_ = ((IData)(vlSelfRef.scalerv_core__DOT___016002_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_48) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016005_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___051416_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1192(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1192\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122311_ = ((IData)(vlSelfRef.scalerv_core__DOT___048804_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1286) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_48)));
    vlSelfRef.scalerv_core__DOT___049268_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016004_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___122313_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___122313_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___016004_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1193(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1193\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230560_ = ((IData)(vlSelfRef.scalerv_core__DOT___016002_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_48) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___016005_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016006_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1194(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1194\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___120427_ = ((IData)(vlSelfRef.scalerv_core__DOT___015973_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015974_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___044818_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1195(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1195\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038617_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044818_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015973_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015973_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044818_)));
    vlSelfRef.scalerv_core__DOT___118284_ = ((IData)(vlSelfRef.scalerv_core__DOT___044815_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1291));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1196(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1196\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___118675_ = ((IData)(vlSelfRef.scalerv_core__DOT___015973_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_47) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015976_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___044818_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1197(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1197\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230533_ = ((IData)(vlSelfRef.scalerv_core__DOT___015973_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_47) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015976_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015977_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1198(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1198\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___117806_ = ((IData)(vlSelfRef.scalerv_core__DOT___044815_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1291) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_47)));
    vlSelfRef.scalerv_core__DOT___056339_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015975_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___120427_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___120427_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___015975_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1199(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1199\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___118269_ = ((IData)(vlSelfRef.scalerv_core__DOT___015944_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015945_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___043330_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1200(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1200\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055815_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___043330_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015944_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015944_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043330_)));
    vlSelfRef.scalerv_core__DOT___119079_ = ((IData)(vlSelfRef.scalerv_core__DOT___043327_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1287));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1201(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1201\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___120341_ = ((IData)(vlSelfRef.scalerv_core__DOT___043327_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1287) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_45)));
    vlSelfRef.scalerv_core__DOT___054120_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___118269_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015946_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015946_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___118269_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1202(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1202\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___117798_ = ((IData)(vlSelfRef.scalerv_core__DOT___015944_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_45) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015947_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___043330_))));
    vlSelfRef.scalerv_core__DOT___060631_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___120341_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015947_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015947_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___120341_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1203(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1203\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230499_ = ((IData)(vlSelfRef.scalerv_core__DOT___015944_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_45) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015947_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015948_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1204(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1204\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___120284_ = ((IData)(vlSelfRef.scalerv_core__DOT___015915_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015916_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___044599_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1205(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1205\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___054350_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044599_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015915_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015915_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044599_)));
    vlSelfRef.scalerv_core__DOT___118115_ = ((IData)(vlSelfRef.scalerv_core__DOT___041090_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1292));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1206(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1206\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___118568_ = ((IData)(vlSelfRef.scalerv_core__DOT___015915_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_40) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015918_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___044599_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1207(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1207\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___117745_ = ((IData)(vlSelfRef.scalerv_core__DOT___041090_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1292) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_40)));
    vlSelfRef.scalerv_core__DOT___057159_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___120284_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015917_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015917_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___120284_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1208(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1208\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230164_ = ((IData)(vlSelfRef.scalerv_core__DOT___015915_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_40) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015918_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015919_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1209(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1209\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___121779_ = ((IData)(vlSelfRef.scalerv_core__DOT___015886_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015887_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___048323_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1210(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1210\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048439_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048323_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015886_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015886_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048323_)));
    vlSelfRef.scalerv_core__DOT___116442_ = ((IData)(vlSelfRef.scalerv_core__DOT___046706_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1294));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1211(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1211\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___118934_ = ((IData)(vlSelfRef.scalerv_core__DOT___015886_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_44) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015889_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___048323_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1212(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1212\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___117353_ = ((IData)(vlSelfRef.scalerv_core__DOT___046706_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1294) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_44)));
    vlSelfRef.scalerv_core__DOT___041368_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015888_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___121779_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___121779_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___015888_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1213(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1213\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230464_ = ((IData)(vlSelfRef.scalerv_core__DOT___015886_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_44) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015889_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015890_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1214(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1214\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___121711_ = ((IData)(vlSelfRef.scalerv_core__DOT___015857_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015858_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___048182_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1215(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1215\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___033991_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048182_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015857_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015857_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___048182_)));
    vlSelfRef.scalerv_core__DOT___116424_ = ((IData)(vlSelfRef.scalerv_core__DOT___046059_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1295));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1216(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1216\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___120088_ = ((IData)(vlSelfRef.scalerv_core__DOT___015857_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_41) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015860_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___048182_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1217(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1217\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230363_ = ((IData)(vlSelfRef.scalerv_core__DOT___015857_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_41) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015860_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015861_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1218(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1218\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___117939_ = ((IData)(vlSelfRef.scalerv_core__DOT___046059_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1295) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_41)));
    vlSelfRef.scalerv_core__DOT___042602_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___121711_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015859_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015859_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___121711_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1219(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1219\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___116895_ = ((IData)(vlSelfRef.scalerv_core__DOT___015828_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015829_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___050457_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1220(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1220\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046478_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___050457_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015828_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015828_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___050457_)));
    vlSelfRef.scalerv_core__DOT___115771_ = ((IData)(vlSelfRef.scalerv_core__DOT___046481_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1297));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1221(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1221\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___117823_ = ((IData)(vlSelfRef.scalerv_core__DOT___015828_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_42) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015831_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___050457_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1222(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1222\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___118914_ = ((IData)(vlSelfRef.scalerv_core__DOT___046481_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1297) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_42)));
    vlSelfRef.scalerv_core__DOT___060513_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___116895_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015830_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015830_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___116895_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1223(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1223\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230394_ = ((IData)(vlSelfRef.scalerv_core__DOT___015828_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_42) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015831_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015832_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1224(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1224\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___226675_ = ((IData)(vlSelfRef.scalerv_core__DOT___015799_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_0) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015802_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015803_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1225(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1225\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___118351_ = ((IData)(vlSelfRef.scalerv_core__DOT___015799_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_0) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015802_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___044271_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1226(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1226\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___120015_ = ((IData)(vlSelfRef.scalerv_core__DOT___015799_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015800_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___044271_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1227(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1227\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___035465_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044271_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015799_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015799_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044271_)));
    vlSelfRef.scalerv_core__DOT___117816_ = ((IData)(vlSelfRef.scalerv_core__DOT___044268_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1293));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1228(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1228\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___117665_ = ((IData)(vlSelfRef.scalerv_core__DOT___044268_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1293) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_0)));
    vlSelfRef.scalerv_core__DOT___050951_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015801_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___120015_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___120015_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___015801_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1229(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1229\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___108712_ = ((IData)(vlSelfRef.scalerv_core__DOT___015770_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015771_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___035668_)));
    vlSelfRef.scalerv_core__DOT___055774_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107661_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015771_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015771_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107661_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1230(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1230\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109307_ = ((IData)(vlSelfRef.scalerv_core__DOT___015771_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015772_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___107661_)));
    vlSelfRef.scalerv_core__DOT___054080_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___108712_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015772_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015772_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___108712_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1231(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1231\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110832_ = ((IData)(vlSelfRef.scalerv_core__DOT___015771_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___227385_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___107661_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1232(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1232\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___227387_ = (1U & (
                                                   ((~ 
                                                     ((IData)(vlSelfRef.scalerv_core__DOT___015759_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___015760_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___015761_) 
                                                            & (((IData)(vlSelfRef.scalerv_core__DOT___015764_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015766_) 
                                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___015767_) 
                                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___015768_) 
                                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___015747_) 
                                                                            & ((IData)(vlSelfRef.scalerv_core__DOT___015748_) 
                                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___015749_) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___015769_)))))))) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___015758_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___015762_) 
                                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___015763_) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___015765_))))))))) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___227386_))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___015750_) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___015751_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___015753_) 
                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___015757_) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___015752_) 
                                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___015754_) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___015755_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___015756_))))))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___227386_)))));
    vlSelfRef.scalerv_core__DOT___234110_ = ((IData)(vlSelfRef.scalerv_core__DOT___015770_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___227387_));
    vlSelfRef.scalerv_core__DOT___040706_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015772_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227387_))));
    vlSelfRef.scalerv_core__DOT___040757_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015771_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227387_))));
    vlSelfRef.scalerv_core__DOT___053791_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015773_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227387_))));
    vlSelfRef.scalerv_core__DOT___086579_ = ((IData)(vlSelfRef.scalerv_core__DOT___015774_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___227387_));
    vlSelfRef.scalerv_core__DOT___058142_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000859_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227387_))));
    vlSelfRef.scalerv_core__DOT___227391_ = ((IData)(vlSelfRef.scalerv_core__DOT___227387_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___227390_));
    vlSelfRef.scalerv_core__DOT___051422_ = ((IData)(vlSelfRef.scalerv_core__DOT___015747_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___227391_));
    vlSelfRef.scalerv_core__DOT___039543_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015758_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___055427_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015754_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___055500_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015748_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___038880_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015750_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___038192_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015753_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___084703_ = ((IData)(vlSelfRef.scalerv_core__DOT___015752_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___227391_));
    vlSelfRef.scalerv_core__DOT___044999_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015762_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___049570_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___035665_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___057084_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015751_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___056401_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015749_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___233945_ = ((IData)(vlSelfRef.scalerv_core__DOT___015759_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___227391_));
    vlSelfRef.scalerv_core__DOT___040082_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015761_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___054946_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015763_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___056610_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015757_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___091801_ = ((IData)(vlSelfRef.scalerv_core__DOT___015760_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___227391_));
    vlSelfRef.scalerv_core__DOT___040102_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015766_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___030808_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015756_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___058285_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015765_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___053905_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___035666_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___236612_ = ((IData)(vlSelfRef.scalerv_core__DOT___015764_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___227391_));
    vlSelfRef.scalerv_core__DOT___054942_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015755_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___056183_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015767_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___041337_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015768_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
    vlSelfRef.scalerv_core__DOT___041906_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015769_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___227391_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1233(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1233\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___105688_ = ((IData)(vlSelfRef.scalerv_core__DOT___015741_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015742_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___040809_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1234(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1234\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___054918_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040809_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015741_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015741_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040809_)));
    vlSelfRef.scalerv_core__DOT___114350_ = ((IData)(vlSelfRef.scalerv_core__DOT___040806_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1305));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1235(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1235\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107646_ = ((IData)(vlSelfRef.scalerv_core__DOT___015741_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_7) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015744_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040809_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1236(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1236\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107086_ = ((IData)(vlSelfRef.scalerv_core__DOT___040806_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1305) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_7)));
    vlSelfRef.scalerv_core__DOT___031591_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___105688_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015743_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015743_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___105688_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1237(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1237\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___227357_ = ((IData)(vlSelfRef.scalerv_core__DOT___015741_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_7) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015744_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015745_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1238(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1238\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___123460_ = ((IData)(vlSelfRef.scalerv_core__DOT___015712_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015713_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___052951_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1239(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1239\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056968_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___052951_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015712_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015712_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___052951_)));
    vlSelfRef.scalerv_core__DOT___123461_ = ((IData)(vlSelfRef.scalerv_core__DOT___052948_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1283));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1240(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1240\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___123457_ = ((IData)(vlSelfRef.scalerv_core__DOT___015712_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_5) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015715_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___052951_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1241(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1241\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___123459_ = ((IData)(vlSelfRef.scalerv_core__DOT___052948_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1283) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_5)));
    vlSelfRef.scalerv_core__DOT___056965_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___123460_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015714_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015714_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___123460_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1242(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1242\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___227211_ = ((IData)(vlSelfRef.scalerv_core__DOT___015712_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_5) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015715_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015716_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1243(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1243\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___227239_ = ((IData)(vlSelfRef.scalerv_core__DOT___015683_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_6) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015686_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015687_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1244(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1244\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122931_ = ((IData)(vlSelfRef.scalerv_core__DOT___015683_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_6) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015686_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___052345_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1245(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1245\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122934_ = ((IData)(vlSelfRef.scalerv_core__DOT___015683_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015684_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___052345_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1246(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1246\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048688_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___052345_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015683_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015683_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___052345_)));
    vlSelfRef.scalerv_core__DOT___122935_ = ((IData)(vlSelfRef.scalerv_core__DOT___052342_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1284));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1247(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1247\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122933_ = ((IData)(vlSelfRef.scalerv_core__DOT___052342_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1284) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_6)));
    vlSelfRef.scalerv_core__DOT___039264_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___122934_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015685_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015685_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___122934_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1248(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1248\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122478_ = ((IData)(vlSelfRef.scalerv_core__DOT___015654_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015655_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___051708_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1249(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1249\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047659_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___051708_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015654_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015654_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___051708_)));
    vlSelfRef.scalerv_core__DOT___122479_ = ((IData)(vlSelfRef.scalerv_core__DOT___051134_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1285));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1250(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1250\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122476_ = ((IData)(vlSelfRef.scalerv_core__DOT___015654_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_3) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015657_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___051708_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1251(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1251\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122477_ = ((IData)(vlSelfRef.scalerv_core__DOT___051134_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1285) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_3)));
    vlSelfRef.scalerv_core__DOT___045734_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015656_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___122478_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___122478_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___015656_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1252(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1252\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___227057_ = ((IData)(vlSelfRef.scalerv_core__DOT___015654_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_3) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015657_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015658_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1253(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1253\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___227071_ = ((IData)(vlSelfRef.scalerv_core__DOT___015625_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_4) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015628_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015629_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1254(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1254\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___114747_ = ((IData)(vlSelfRef.scalerv_core__DOT___015625_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015626_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___040695_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1255(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1255\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050459_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040695_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015625_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015625_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040695_)));
    vlSelfRef.scalerv_core__DOT___114068_ = ((IData)(vlSelfRef.scalerv_core__DOT___040692_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1306));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1256(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1256\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107437_ = ((IData)(vlSelfRef.scalerv_core__DOT___015625_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_4) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015628_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040695_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1257(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1257\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106983_ = ((IData)(vlSelfRef.scalerv_core__DOT___040692_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1306) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_4)));
    vlSelfRef.scalerv_core__DOT___056365_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___114747_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015627_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015627_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___114747_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1258(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1258\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___226705_ = ((IData)(vlSelfRef.scalerv_core__DOT___015596_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015599_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___015600_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1259(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1259\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109384_ = ((IData)(vlSelfRef.scalerv_core__DOT___015596_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___015599_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___041763_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1260(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1260\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___108170_ = ((IData)(vlSelfRef.scalerv_core__DOT___015596_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015597_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___041763_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1261(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1261\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039858_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___041763_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015596_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015596_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041763_)));
    vlSelfRef.scalerv_core__DOT___107386_ = ((IData)(vlSelfRef.scalerv_core__DOT___041549_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1303));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1262(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1262\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109041_ = ((IData)(vlSelfRef.scalerv_core__DOT___041549_) 
                                             | ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1303) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1)));
    vlSelfRef.scalerv_core__DOT___053554_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015598_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___108170_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___108170_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___015598_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1263(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1263\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___104117_ = ((IData)(vlSelfRef.scalerv_core__DOT___015567_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015568_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___042642_)));
    vlSelfRef.scalerv_core__DOT___043400_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___102267_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015568_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015568_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___102267_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1264(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1264\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106266_ = ((IData)(vlSelfRef.scalerv_core__DOT___015568_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015569_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___102267_)));
    vlSelfRef.scalerv_core__DOT___059688_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015569_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___104117_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___104117_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___015569_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1265(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1265\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___108026_ = ((IData)(vlSelfRef.scalerv_core__DOT___015568_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___226941_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___102267_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1266(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1266\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___226943_ = (1U & (
                                                   ((~ 
                                                     ((IData)(vlSelfRef.scalerv_core__DOT___015556_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___015557_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___015558_) 
                                                            & (((IData)(vlSelfRef.scalerv_core__DOT___015561_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015563_) 
                                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___015564_) 
                                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___015565_) 
                                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___015544_) 
                                                                            & ((IData)(vlSelfRef.scalerv_core__DOT___015545_) 
                                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___015546_) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___015566_)))))))) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___015555_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___015559_) 
                                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___015560_) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___015562_))))))))) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___226942_))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___015547_) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___015548_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___015550_) 
                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___015554_) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___015549_) 
                                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___015551_) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___015552_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___015553_))))))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___226942_)))));
    vlSelfRef.scalerv_core__DOT___034559_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015569_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226943_))));
    vlSelfRef.scalerv_core__DOT___040315_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015567_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226943_))));
    vlSelfRef.scalerv_core__DOT___058091_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000947_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226943_))));
    vlSelfRef.scalerv_core__DOT___226944_ = ((IData)(vlSelfRef.scalerv_core__DOT___226923_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___226943_));
    vlSelfRef.scalerv_core__DOT___052285_ = ((IData)(vlSelfRef.scalerv_core__DOT___015544_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___226944_));
    vlSelfRef.scalerv_core__DOT___038892_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015559_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052255_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015550_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052115_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015548_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052140_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015547_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___084689_ = ((IData)(vlSelfRef.scalerv_core__DOT___015549_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___226944_));
    vlSelfRef.scalerv_core__DOT___056345_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015555_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052251_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015551_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052281_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015545_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052144_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015546_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___055329_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___038664_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___055695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015565_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___056335_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015561_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052239_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015557_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052362_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015556_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052103_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015553_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052091_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015554_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052107_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015552_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___052235_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015558_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___045739_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015562_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___057080_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015563_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___034106_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015560_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___055667_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015564_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___055691_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015566_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___041560_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015568_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___031732_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042640_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___055717_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015571_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
    vlSelfRef.scalerv_core__DOT___034585_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015570_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226944_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1267(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1267\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107847_ = ((IData)(vlSelfRef.scalerv_core__DOT___015509_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015510_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___035006_)));
    vlSelfRef.scalerv_core__DOT___052846_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107263_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015510_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015510_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107263_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1268(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1268\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___108715_ = ((IData)(vlSelfRef.scalerv_core__DOT___015510_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015511_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___107263_)));
    vlSelfRef.scalerv_core__DOT___049920_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015511_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___107847_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107847_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___015511_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1269(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1269\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109773_ = ((IData)(vlSelfRef.scalerv_core__DOT___015510_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___226911_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___107263_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1270(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1270\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net43373 = (1U & (
                                                   ((~ 
                                                     ((IData)(vlSelfRef.scalerv_core__DOT___015495_) 
                                                      & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_2) 
                                                         & (((IData)(vlSelfRef.scalerv_core__DOT___015505_) 
                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___015506_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015507_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___015508_)))) 
                                                            & ((IData)(vlSelfRef.scalerv_core__DOT___015501_) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___015502_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___015503_) 
                                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___015504_) 
                                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___015486_) 
                                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___015494_) 
                                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___015496_) 
                                                                                & (IData)(vlSelfRef.scalerv_core__DOT___015500_)))))))))))) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___226912_))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___015490_) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___015491_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___015492_) 
                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___015493_) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___015487_) 
                                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___015488_) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___015489_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___015498_))))))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___226912_)))));
    vlSelfRef.scalerv_core__DOT___085142_ = ((IData)(vlSelfRef.scalerv_core__DOT___015511_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43373));
    vlSelfRef.scalerv_core__DOT___051843_ = ((IData)(vlSelfRef.scalerv_core__DOT___015509_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43373));
    vlSelfRef.scalerv_core__DOT___083406_ = ((IData)(vlSelfRef.scalerv_core__DOT___000970_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43373));
    vlSelfRef.scalerv_core__DOT___090723_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43374) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43373));
    vlSelfRef.scalerv_core__DOT___052329_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015486_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___090723_))));
    vlSelfRef.scalerv_core__DOT___056273_ = ((IData)(vlSelfRef.scalerv_core__DOT___015490_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___047360_ = ((IData)(vlSelfRef.scalerv_core__DOT___015497_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___052289_ = ((IData)(vlSelfRef.scalerv_core__DOT___015493_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___052325_ = ((IData)(vlSelfRef.scalerv_core__DOT___015487_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___052309_ = ((IData)(vlSelfRef.scalerv_core__DOT___015489_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___052313_ = ((IData)(vlSelfRef.scalerv_core__DOT___015488_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___052293_ = ((IData)(vlSelfRef.scalerv_core__DOT___015492_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___052375_ = ((IData)(vlSelfRef.scalerv_core__DOT___015491_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___042225_ = ((IData)(vlSelfRef.scalerv_core__DOT___015501_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___030860_ = ((IData)(vlSelfRef.scalerv_core__DOT___035003_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___052264_ = ((IData)(vlSelfRef.scalerv_core__DOT___015495_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___036870_ = ((IData)(vlSelfRef.scalerv_core__DOT___015496_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___052268_ = ((IData)(vlSelfRef.scalerv_core__DOT___015494_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___041740_ = ((IData)(vlSelfRef.scalerv_core__DOT___015498_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___043036_ = ((IData)(vlSelfRef.scalerv_core__DOT___015500_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___049389_ = ((IData)(vlSelfRef.scalerv_core__DOT___015499_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___037396_ = ((IData)(vlSelfRef.scalerv_core__DOT___015505_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___059795_ = ((IData)(vlSelfRef.scalerv_core__DOT___015503_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___048265_ = ((IData)(vlSelfRef.scalerv_core__DOT___015502_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___059520_ = ((IData)(vlSelfRef.scalerv_core__DOT___015504_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___054598_ = ((IData)(vlSelfRef.scalerv_core__DOT___015506_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___031013_ = ((IData)(vlSelfRef.scalerv_core__DOT___015507_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___034598_ = ((IData)(vlSelfRef.scalerv_core__DOT___015508_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___058127_ = ((IData)(vlSelfRef.scalerv_core__DOT___015510_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___035711_ = ((IData)(vlSelfRef.scalerv_core__DOT___035004_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___051471_ = ((IData)(vlSelfRef.scalerv_core__DOT___015512_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
    vlSelfRef.scalerv_core__DOT___052400_ = ((IData)(vlSelfRef.scalerv_core__DOT___015513_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___090723_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1271(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1271\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107855_ = ((IData)(vlSelfRef.scalerv_core__DOT___015538_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015539_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___035066_)));
    vlSelfRef.scalerv_core__DOT___040978_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___107322_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___015539_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015539_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___107322_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1272(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1272\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___108718_ = ((IData)(vlSelfRef.scalerv_core__DOT___015539_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015540_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___107322_)));
    vlSelfRef.scalerv_core__DOT___049699_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015540_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___107855_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107855_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___015540_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1273(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1273\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109833_ = ((IData)(vlSelfRef.scalerv_core__DOT___015539_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___226833_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___107322_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1274(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1274\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net44630 = (1U & (
                                                   ((~ 
                                                     ((IData)(vlSelfRef.scalerv_core__DOT___015527_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___015528_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___015529_) 
                                                            & (((IData)(vlSelfRef.scalerv_core__DOT___015532_) 
                                                                & (((IData)(vlSelfRef.scalerv_core__DOT___015515_) 
                                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___015516_) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___015517_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___015537_)))) 
                                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___015535_) 
                                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___015534_) 
                                                                         & (IData)(vlSelfRef.scalerv_core__DOT___015536_))))) 
                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___015526_) 
                                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___015530_) 
                                                                     & ((IData)(vlSelfRef.scalerv_core__DOT___015531_) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___015533_))))))))) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___226834_))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___015518_) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___015519_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___015521_) 
                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___015525_) 
                                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___015520_) 
                                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___015522_) 
                                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___015523_) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___015524_))))))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___226834_)))));
    vlSelfRef.scalerv_core__DOT___052328_ = ((IData)(vlSelfRef.scalerv_core__DOT___015515_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___226816_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net44630)));
    vlSelfRef.scalerv_core__DOT___045797_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015540_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net44630))));
    vlSelfRef.scalerv_core__DOT___051842_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015538_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net44630))));
    vlSelfRef.scalerv_core__DOT___058074_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000959_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net44630))));
    vlSelfRef.scalerv_core__DOT___226836_ = ((IData)(vlSelfRef.scalerv_core__DOT__net44630) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___226816_));
    vlSelfRef.scalerv_core__DOT___042224_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015530_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___052292_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015521_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___052374_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015520_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___056272_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015519_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___052308_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015518_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___047359_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015526_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___052288_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015522_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___052324_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015516_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___052312_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015517_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___059519_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015533_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___059794_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015532_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___049388_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015528_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___041739_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015527_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___030859_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___035063_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___052263_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015524_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___036869_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015525_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___052267_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015523_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___043035_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015529_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___037395_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015534_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___048264_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015531_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___031012_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015536_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___054597_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015535_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___034597_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015537_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___052399_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015542_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___058126_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015539_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___035710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___035064_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
    vlSelfRef.scalerv_core__DOT___051470_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015541_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___226836_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1275(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1275\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___177468_ = ((IData)(vlSelfRef.scalerv_core__DOT___011202_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011203_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___177467_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1276(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1276\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150402_ = ((IData)(vlSelfRef.scalerv_core__DOT___016478_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016479_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___150401_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1277(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1277\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___351413___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___016472_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___150411_));
    vlSelfRef.scalerv_core__DOT___351413___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___150411_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016472_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1278(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1278\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150430_ = ((IData)(vlSelfRef.scalerv_core__DOT___016472_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016473_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___150411_)));
    vlSelfRef.scalerv_core__DOT___150432_ = ((IData)(vlSelfRef.scalerv_core__DOT___016472_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016473_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___150400_)));
    vlSelfRef.scalerv_core__DOT___061019_ = ((IData)(vlSelfRef.scalerv_core__DOT___150432_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016473_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016472_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___150400_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1279(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1279\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149693_ = ((IData)(vlSelfRef.scalerv_core__DOT___016524_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016525_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___149692_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1280(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1280\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149909_ = ((IData)(vlSelfRef.scalerv_core__DOT___016523_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016524_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___149908_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1281(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1281\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184616_ = ((IData)(vlSelfRef.scalerv_core__DOT___184614_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___184615_));
    vlSelfRef.scalerv_core__DOT___192080_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___000005_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016605_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___401143___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1282(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1282\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156587_ = ((IData)(vlSelfRef.scalerv_core__DOT___155681_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___156586_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1283(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1283\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155717_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000003_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___155681_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1284(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1284\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.dmem_wstrb = (((((0x8000U & (((~ ((IData)(vlSelfRef.scalerv_core__DOT___011302_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_549))) 
                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___011286_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)))) 
                                           << 0xfU)) 
                               | (0x4000U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011285_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001164_)) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___350115___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             << 0xeU))) 
                              | ((0x2000U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011284_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011316_)) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___350121___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             << 0xdU)) 
                                 | (0x1000U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011283_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011315_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___350126___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                               << 0xcU)))) 
                             | (((0x800U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011282_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011314_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___350131___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0xbU)) 
                                 | (0x400U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011281_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011313_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___350136___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0xaU))) 
                                | ((0x200U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011280_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011296_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___350141___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 9U)) 
                                   | (0x100U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011279_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011295_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___350146___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 8U))))) 
                            | ((((0x80U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011278_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011294_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___350151___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                           << 7U)) 
                                 | (0x40U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011309_)) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___350156___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             << 6U))) 
                                | ((0x20U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011276_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011292_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___350161___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             << 5U)) 
                                   | (0x10U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011275_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011291_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___350166___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                               << 4U)))) 
                               | (((8U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011274_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011306_)) 
                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___350171___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 3U)) | 
                                   (4U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011273_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011305_)) 
                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___350176___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 2U))) 
                                  | ((2U & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011272_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011304_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___350181___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 1U)) 
                                     | (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___011271_)) 
                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011287_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___350186___DOT____VdfgRegularize_h469bbfae_0_0))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1285(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1285\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.dmem_wdata[0U] = (((((((((~ (IData)(vlSelfRef.scalerv_core__DOT___001681_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001809_)) 
                                          | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___349942___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                     << 0x1fU) | (0x40000000U 
                                                  & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001680_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001808_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___349947___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                     << 0x1eU))) 
                                   | ((0x20000000U 
                                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001679_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001807_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349953___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0x1dU)) 
                                      | (0x10000000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001678_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001806_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349959___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x1cU)))) 
                                  | (((0x8000000U & 
                                       ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001677_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001805_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___349964___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                        << 0x1bU)) 
                                      | (0x4000000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001676_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001804_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349969___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x1aU))) 
                                     | ((0x2000000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001675_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001803_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349975___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x19U)) 
                                        | (0x1000000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001674_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001802_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349981___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x18U))))) 
                                 | ((((0x800000U & 
                                       ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001673_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001801_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___349986___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                        << 0x17U)) 
                                      | (0x400000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001672_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001800_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349991___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x16U))) 
                                     | ((0x200000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001671_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001799_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349996___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x15U)) 
                                        | (0x100000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001670_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001798_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___350001___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x14U)))) 
                                    | (((0x80000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001669_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001925_)) 
                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___350007___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0x13U)) 
                                        | (0x40000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001668_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001796_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___350013___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x12U))) 
                                       | ((0x20000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001667_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001795_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___350018___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x11U)) 
                                          | (0x10000U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001666_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001794_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___350023___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 0x10U)))))) 
                                | (((((0x8000U & ((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001665_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001793_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___350028___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                  << 0xfU)) 
                                      | (0x4000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001664_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001792_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___350034___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0xeU))) 
                                     | ((0x2000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001663_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001791_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___350040___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0xdU)) 
                                        | (0x1000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001662_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001790_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___350045___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0xcU)))) 
                                    | (((0x800U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001661_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001789_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___350050___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 0xbU)) 
                                        | (0x400U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001660_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001788_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___350055___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0xaU))) 
                                       | ((0x200U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001659_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001787_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___350061___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 9U)) 
                                          | (0x100U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001658_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001786_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___350067___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 8U))))) 
                                   | ((((0x80U & ((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001657_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001785_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___350072___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                  << 7U)) 
                                        | (0x40U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001656_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001784_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___350077___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 6U))) 
                                       | ((0x20U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001655_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001783_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___350082___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 5U)) 
                                          | (0x10U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001654_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001782_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___350088___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 4U)))) 
                                      | (((8U & (((
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001653_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001781_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___350094___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                 << 3U)) 
                                          | (4U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001652_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001780_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___350099___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 2U))) 
                                         | ((2U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001651_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001779_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___350104___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 1U)) 
                                            | (1U & 
                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___001650_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001778_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___350109___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.dmem_wdata[1U] = (((((((((~ (IData)(vlSelfRef.scalerv_core__DOT___001713_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001969_)) 
                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___349769___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                     << 0x1fU) | (0x40000000U 
                                                  & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001712_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001968_)) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___349774___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                     << 0x1eU))) 
                                   | ((0x20000000U 
                                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001711_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001967_)) 
                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349780___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0x1dU)) 
                                      | (0x10000000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001710_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001966_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349785___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x1cU)))) 
                                  | (((0x8000000U & 
                                       ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001709_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001965_)) 
                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___349791___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                        << 0x1bU)) 
                                      | (0x4000000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001708_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001964_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349797___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x1aU))) 
                                     | ((0x2000000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001707_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001963_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349802___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x19U)) 
                                        | (0x1000000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001706_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001962_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349807___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x18U))))) 
                                 | ((((0x800000U & 
                                       ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001705_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001961_)) 
                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___349813___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                        << 0x17U)) 
                                      | (0x400000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001704_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001960_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349818___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x16U))) 
                                     | ((0x200000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001703_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001959_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349823___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x15U)) 
                                        | (0x100000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001702_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001958_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349828___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x14U)))) 
                                    | (((0x80000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001701_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001957_)) 
                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349834___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0x13U)) 
                                        | (0x40000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001700_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001956_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349839___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x12U))) 
                                       | ((0x20000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001699_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001955_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349845___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x11U)) 
                                          | (0x10000U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001698_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001954_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349851___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 0x10U)))))) 
                                | (((((0x8000U & ((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001697_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001825_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___349856___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                  << 0xfU)) 
                                      | (0x4000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001696_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001824_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349861___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0xeU))) 
                                     | ((0x2000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001695_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001823_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349867___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0xdU)) 
                                        | (0x1000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001694_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001822_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349873___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0xcU)))) 
                                    | (((0x800U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001693_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001821_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___349878___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 0xbU)) 
                                        | (0x400U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001692_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001820_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349883___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0xaU))) 
                                       | ((0x200U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001691_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001819_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349888___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 9U)) 
                                          | (0x100U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001690_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001818_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349893___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 8U))))) 
                                   | ((((0x80U & ((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001689_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001817_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___349899___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                  << 7U)) 
                                        | (0x40U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001688_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001816_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349905___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 6U))) 
                                       | ((0x20U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001687_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001815_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349910___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 5U)) 
                                          | (0x10U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001686_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001814_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349915___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 4U)))) 
                                      | (((8U & (((
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001685_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001813_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___349921___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                 << 3U)) 
                                          | (4U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001684_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001812_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___349927___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 2U))) 
                                         | ((2U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001683_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001811_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___349932___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 1U)) 
                                            | (1U & 
                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___001682_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001810_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___349937___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.dmem_wdata[2U] = (((((((((~ (IData)(vlSelfRef.scalerv_core__DOT___001745_)) 
                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001873_)) 
                                          | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___349594___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                     << 0x1fU) | (0x40000000U 
                                                  & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001744_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001872_)) 
                                                          | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___349599___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                     << 0x1eU))) 
                                   | ((0x20000000U 
                                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001743_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001871_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349604___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0x1dU)) 
                                      | (0x10000000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001742_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001870_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349609___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x1cU)))) 
                                  | (((0x8000000U & 
                                       ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001741_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001869_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___349614___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                        << 0x1bU)) 
                                      | (0x4000000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001740_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001868_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349619___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x1aU))) 
                                     | ((0x2000000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001739_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001867_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349626___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x19U)) 
                                        | (0x1000000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001738_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001866_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349633___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x18U))))) 
                                 | ((((0x800000U & 
                                       ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001737_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001865_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___349638___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                        << 0x17U)) 
                                      | (0x400000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001736_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001864_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349643___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x16U))) 
                                     | ((0x200000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001735_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001863_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349648___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x15U)) 
                                        | (0x100000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001734_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001862_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349653___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x14U)))) 
                                    | (((0x80000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001733_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001861_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349658___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0x13U)) 
                                        | (0x40000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001732_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001860_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349663___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x12U))) 
                                       | ((0x20000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001731_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001859_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349668___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x11U)) 
                                          | (0x10000U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001730_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001858_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349673___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 0x10U)))))) 
                                | (((((0x8000U & ((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001729_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001857_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___349680___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                  << 0xfU)) 
                                      | (0x4000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001728_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001856_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349687___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0xeU))) 
                                     | ((0x2000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001727_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001855_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349692___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0xdU)) 
                                        | (0x1000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001726_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001854_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349697___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0xcU)))) 
                                    | (((0x800U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001725_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001853_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___349702___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 0xbU)) 
                                        | (0x400U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001724_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001852_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349707___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0xaU))) 
                                       | ((0x200U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001723_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001851_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349712___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 9U)) 
                                          | (0x100U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001722_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001850_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349717___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 8U))))) 
                                   | ((((0x80U & ((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001721_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001977_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___349726___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                  << 7U)) 
                                        | (0x40U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001720_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001976_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349731___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 6U))) 
                                       | ((0x20U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001719_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001975_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349737___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 5U)) 
                                          | (0x10U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001718_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001974_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349743___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 4U)))) 
                                      | (((8U & (((
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001717_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001973_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___349748___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                 << 3U)) 
                                          | (4U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001716_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001972_)) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___349753___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 2U))) 
                                         | ((2U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001715_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001971_)) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___349759___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 1U)) 
                                            | (1U & 
                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___001714_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001970_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___037613_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___349764___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
    vlSelfRef.dmem_wdata[3U] = ((((((((~ ((IData)(vlSelfRef.scalerv_core__DOT___001905_) 
                                          | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_549))) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001777_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)))) 
                                     << 0x1fU) | (0x40000000U 
                                                  & (((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___001904_) 
                                                        | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_549))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001776_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)))) 
                                                     << 0x1eU))) 
                                   | ((0x20000000U 
                                       & (((~ ((IData)(vlSelfRef.scalerv_core__DOT___001903_) 
                                               | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_549))) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001775_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)))) 
                                          << 0x1dU)) 
                                      | (0x10000000U 
                                         & (((~ ((IData)(vlSelfRef.scalerv_core__DOT___001902_) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_549))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001774_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)))) 
                                            << 0x1cU)))) 
                                  | (((0x8000000U & 
                                       (((~ ((IData)(vlSelfRef.scalerv_core__DOT___001901_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_549))) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001773_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)))) 
                                        << 0x1bU)) 
                                      | (0x4000000U 
                                         & (((~ ((IData)(vlSelfRef.scalerv_core__DOT___001900_) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_549))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001772_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)))) 
                                            << 0x1aU))) 
                                     | ((0x2000000U 
                                         & (((~ ((IData)(vlSelfRef.scalerv_core__DOT___001899_) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_549))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001771_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)))) 
                                            << 0x19U)) 
                                        | (0x1000000U 
                                           & (((~ ((IData)(vlSelfRef.scalerv_core__DOT___001898_) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_549))) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001770_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)))) 
                                              << 0x18U))))) 
                                 | ((((0x800000U & 
                                       ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001769_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001897_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___349463___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                        << 0x17U)) 
                                      | (0x400000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001768_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001896_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349471___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x16U))) 
                                     | ((0x200000U 
                                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001767_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001895_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349476___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0x15U)) 
                                        | (0x100000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001766_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001894_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349481___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x14U)))) 
                                    | (((0x80000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001765_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001893_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349486___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0x13U)) 
                                        | (0x40000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001764_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001892_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349491___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x12U))) 
                                       | ((0x20000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001763_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001891_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349496___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0x11U)) 
                                          | (0x10000U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001762_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001890_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349501___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 0x10U)))))) 
                                | (((((0x8000U & ((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001761_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001889_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___349506___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                  << 0xfU)) 
                                      | (0x4000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001760_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001888_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349511___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0xeU))) 
                                     | ((0x2000U & 
                                         ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001759_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                           | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001887_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___349518___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                          << 0xdU)) 
                                        | (0x1000U 
                                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001758_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                               | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001886_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___349525___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                              << 0xcU)))) 
                                    | (((0x800U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001757_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001885_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___349530___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 0xbU)) 
                                        | (0x400U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001756_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001884_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349535___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 0xaU))) 
                                       | ((0x200U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001755_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001883_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349540___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 9U)) 
                                          | (0x100U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001754_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001882_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349545___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 8U))))) 
                                   | ((((0x80U & ((
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001753_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001881_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___349550___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                  << 7U)) 
                                        | (0x40U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001752_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001880_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349555___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 6U))) 
                                       | ((0x20U & 
                                           ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001751_)) 
                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001879_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___349560___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                            << 5U)) 
                                          | (0x10U 
                                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___001750_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001878_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___349565___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                << 4U)))) 
                                      | (((8U & (((
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001749_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001877_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___349572___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                 << 3U)) 
                                          | (4U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001748_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001876_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___349579___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 2U))) 
                                         | ((2U & (
                                                   (((~ (IData)(vlSelfRef.scalerv_core__DOT___001747_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001875_)) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___349584___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   << 1U)) 
                                            | (1U & 
                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___001746_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___037611_))) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001874_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___349589___DOT____VdfgRegularize_h469bbfae_0_0)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1286(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1286\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182922_ = ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182917_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___013834_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___391801___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1287(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1287\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182973_ = ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182968_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___013833_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___391853___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1288(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1288\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182867_ = ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182862_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___013835_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___391745___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1289(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1289\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182844_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182840_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013827_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391723___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1290(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1290\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182896_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182892_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013826_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391776___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1291(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1291\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182950_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182946_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013825_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391831___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1292(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1292\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182756_ = ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182751_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___013837_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___391632___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1293(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1293\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156338_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___156337_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156330_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___156337_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1294(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1294\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156418_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___156417_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156414_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___156417_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1295(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1295\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182733_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182729_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013829_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391610___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1296(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1296\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182915_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182911_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013818_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391795___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1297(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1297\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182966_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182962_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013817_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391847___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1298(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1298\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182860_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182856_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013819_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391739___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1299(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1299\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183487_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183486_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1300(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1300\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183506_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183505_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1301(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1301\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183908_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183907_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1302(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1302\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183930_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183929_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1303(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1303\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184311_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184310_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1304(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1304\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184331_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184330_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1305(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1305\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183470_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183469_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1306(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1306\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184716_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182977_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___184714_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1307(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1307\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184293_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184292_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1308(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1308\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183889_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183888_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1309(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1309\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184678_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182871_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___184676_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1310(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1310\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182907_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___013810_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182900_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182906_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1311(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1311\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182958_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___013809_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182952_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182957_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1312(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1312\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185151_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182968_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185149_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1313(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1313\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182852_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___013811_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182847_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182851_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1314(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1314\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182749_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182745_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013821_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391626___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1315(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1315\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185526_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182946_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185524_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186604_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186602_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183482_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186947_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186945_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183903_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187697_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184714_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___187695_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192178_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189219_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013650_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___401245___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187346_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___187344_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___184306_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190263_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187344_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156330_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191757_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188835_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___157513_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187664_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184676_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___187662_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192143_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189185_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013652_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___401208___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186149_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186147_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___182649_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185466_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182729_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185464_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188105_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188103_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185149_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186619_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186617_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183500_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182741_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___013813_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182736_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182740_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187334_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___187332_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___184288_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185844_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182745_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185842_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___157188_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___013699_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___359874___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___013635_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___359876___DOT____VdfgRegularize_h469bbfae_0_0)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191393_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188443_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013699_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___400444___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___157236_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___013698_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___359923___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___013634_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___359925___DOT____VdfgRegularize_h469bbfae_0_0)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188458_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188456_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185524_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191406_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188456_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013698_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___400458___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186963_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186961_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183925_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186177_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186175_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___182739_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191703_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188780_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___157350_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188782_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188780_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185829_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190204_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187291_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155661_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187293_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___187291_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___184226_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182668_ = ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182663_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___013838_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___391543___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189125_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189123_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186147_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192076_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189123_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013655_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___401138___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188391_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188389_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185448_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191341_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188389_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013703_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___400388___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186893_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186891_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183824_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188405_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188403_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185464_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191354_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188403_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013702_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___400402___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186907_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186905_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183845_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189575_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186602_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156319_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156324_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156319_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013675_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358996___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190985_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188089_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156828_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156832_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156828_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013643_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359512___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188795_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188793_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185842_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191714_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188793_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___157393_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190219_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187305_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155793_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187307_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___187305_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___184250_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185450_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182638_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185448_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182642_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182638_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013830_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391518___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___359741___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___157054_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___013589_));
    vlSelfRef.scalerv_core__DOT___360085___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___013589_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___157054_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190997_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188103_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156870_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156874_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156870_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013642_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359555___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156411_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156407_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013674_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359084___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189587_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186617_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156407_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189933_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186945_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156293_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156300_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156293_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013635_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358972___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189145_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189143_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186175_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192099_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189143_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013654_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___401162___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182651_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___013814_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182645_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182650_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182795_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___013812_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182790_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182794_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155799_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___155798_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___155793_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___155798_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185831_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182657_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185829_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182661_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182657_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013822_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391537___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184698_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182926_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___184696_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183445_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183444_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183390_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183389_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185901_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182962_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185899_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190619_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187695_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156398_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156402_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156398_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013650_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359075___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187358_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___187356_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___184326_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190276_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187356_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156414_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191768_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188847_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___157551_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188849_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188847_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185899_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156311_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156306_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013651_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358983___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185069_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182663_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185067_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186230_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186228_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___182905_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186547_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186545_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183385_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188032_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188030_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185067_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190601_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187680_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156306_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187682_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184696_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___187680_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192163_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189202_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013651_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___401229___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1394(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1394\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189204_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189202_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186228_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1395(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1395\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156692_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156688_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013646_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359369___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1396(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1396\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155788_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___155784_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013678_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358457___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1397(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1397\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191742_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188823_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___157476_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1398(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1398\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190250_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187332_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156216_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1399(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1399\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156520_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___156519_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156512_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___156519_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1400(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1400\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183023_ = ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183018_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___013832_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___391904___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1401(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1401\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186976_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186974_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183942_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1402(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1402\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183000_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182996_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013824_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391882___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1403(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1403\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186932_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186930_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183884_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1404(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1404\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187371_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___187369_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___184346_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1405(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1405\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190287_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187369_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156512_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1406(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1406\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191782_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188861_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___157565_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1407(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1407\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184737_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183027_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___184735_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1408(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1408\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185120_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182862_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185118_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1409(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1409\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183871_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183870_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1410(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1410\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184231_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184230_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1411(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1411\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183830_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183829_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1412(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1412\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156485_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156480_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013633_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359159___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1413(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1413\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189958_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186974_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156480_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1414(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1414\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184610_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182686_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___184608_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1415(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1415\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187607_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184608_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___187605_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1416(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1416\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189895_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186905_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155767_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1417(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1417\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155771_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___155767_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013638_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358440___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1418(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1418\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186249_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186247_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___182956_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1419(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1419\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189221_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189219_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186247_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1420(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1420\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185136_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182917_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185134_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1421(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1421\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188091_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188089_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185134_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1422(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1422\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185510_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182892_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185508_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1423(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1423\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188445_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188443_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185508_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1424(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1424\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188079_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188077_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185118_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1425(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1425\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186592_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186590_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183465_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1426(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1426\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185886_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182911_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185884_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1427(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1427\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188837_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188835_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185884_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1428(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1428\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190550_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187632_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155774_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1429(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1429\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155778_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___155774_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013654_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358447___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1430(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1430\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156395_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156391_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013634_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359068___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1431(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1431\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189944_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186961_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156391_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1432(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1432\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183416_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183415_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1433(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1433\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185084_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182751_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185082_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1434(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1434\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189529_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186560_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155784_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1435(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1435\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186562_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186560_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183410_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1436(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1436\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190941_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188047_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156688_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1437(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1437\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188049_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188047_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185082_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1438(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1438\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186988_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186986_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183959_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1439(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1439\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186195_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186193_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___182793_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1440(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1440\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190926_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188030_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156598_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1441(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1441\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156604_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156598_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013647_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359280___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1442(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1442\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189514_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186545_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155644_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1443(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1443\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155653_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___155644_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013679_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358321___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1444(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1444\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187715_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184735_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___187713_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1445(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1445\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192191_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189239_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013649_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___401259___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1446(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1446\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192493_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189489_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013656_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___401562___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1447(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1447\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183015_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183011_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013816_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391897___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1448(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1448\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182803_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182799_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013820_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391681___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1449(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1449\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185859_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182799_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185857_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1450(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1450\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184351_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184350_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1451(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1451\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191379_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188431_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013700_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___400429___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1452(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1452\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___157148_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___013700_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___359833___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___013636_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___359835___DOT____VdfgRegularize_h469bbfae_0_0)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1453(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1453\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___157272_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___013697_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___359960___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___013633_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___359962___DOT____VdfgRegularize_h469bbfae_0_0)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1454(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1454\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191420_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188470_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013697_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___400473___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1455(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1455\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186870_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186868_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183798_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1456(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1456\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156919_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156915_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013641_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359601___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1457(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1457\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156506_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156502_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013673_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359180___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1458(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1458\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156495_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156490_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013649_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359169___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1459(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1459\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190638_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187713_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156490_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1460(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1460\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184273_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184272_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1461(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1461\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156220_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___156219_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156216_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___156219_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1462(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1462\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184255_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___184254_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1463(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1463\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190972_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188077_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156782_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1464(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1464\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156786_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156782_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013644_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359465___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1465(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1465\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156213_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156208_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013676_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358884___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1466(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1466\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189564_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186590_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156208_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1467(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1467\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183850_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183849_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1468(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1468\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184643_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182760_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___184641_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1469(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1469\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187634_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184641_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___187632_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1470(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1470\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185496_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182840_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185494_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1471(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1471\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188433_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188431_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185494_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1472(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1472\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189491_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189489_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186525_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1473(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1473\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186527_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186525_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183352_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1474(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1474\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183947_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183946_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1475(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1475\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183523_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183522_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1476(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1476\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183007_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___013808_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183002_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___183006_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1477(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1477\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189918_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186930_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156188_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1478(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1478\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156193_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156188_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013636_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358864___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1479(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1479\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182811_ = ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___182806_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___013836_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___391688___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1480(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1480\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___182788_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182784_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013828_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___391666___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1481(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1481\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185481_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182784_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185479_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1482(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1482\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156062_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___156061_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156058_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___156061_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1483(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1483\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185102_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182806_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185100_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1484(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1484\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185873_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182856_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185871_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1485(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1485\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188825_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188823_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185871_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1486(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1486\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186212_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186210_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___182850_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1487(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1487\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189187_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189185_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186210_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1488(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1488\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188762_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188760_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185552_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1489(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1489\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190585_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187662_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156197_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1490(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1490\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156201_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156197_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013652_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358872___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1491(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1491\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185167_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183018_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185165_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1492(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1492\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188808_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188806_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185857_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1493(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1493\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191729_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188806_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___157434_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1494(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1494\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187320_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___187318_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___184268_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1495(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1495\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190238_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187318_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156058_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1496(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1496\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188419_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188417_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185479_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1497(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1497\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186920_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186918_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183866_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1498(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1498\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___157072_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___013701_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___359754___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___013637_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___359758___DOT____VdfgRegularize_h469bbfae_0_0)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1499(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1499\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191366_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188417_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013701_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___400415___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1500(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1500\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184661_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182815_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___184659_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1501(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1501\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186578_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186576_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183438_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1502(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1502\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188062_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188060_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185100_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1503(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1503\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___359693___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___157005_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___013589_));
    vlSelfRef.scalerv_core__DOT___360040___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___013589_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___157005_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1504(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1504\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155670_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___155669_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___155661_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___155669_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1505(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1505\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186631_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186629_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183518_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1506(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1506\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189602_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186629_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156502_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1507(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1507\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191009_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188115_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156915_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1508(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1508\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188117_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188115_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185165_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1509(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1509\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156737_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156733_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013645_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359415___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1510(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1510\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190957_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188060_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156733_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1511(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1511\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189547_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186576_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156049_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1512(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1512\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156053_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156049_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013677_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358723___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1513(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1513\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183330_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183326_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013823_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___392213___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1514(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1514\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185554_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183326_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185552_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1515(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1515\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183354_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___013815_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183348_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___183353_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1516(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1516\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189164_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189162_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186193_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1517(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1517\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192118_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189162_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013653_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___401182___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1518(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1518\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___187650_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184659_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___187648_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1519(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1519\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188377_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188375_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185428_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1520(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1520\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189882_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186891_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155605_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1521(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1521\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155618_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___155605_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013639_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358286___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1522(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1522\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190522_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187605_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155629_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1523(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1523\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155637_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___155629_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013655_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358305___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1524(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1524\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___192488_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189483_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013648_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___401557___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1525(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1525\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183345_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183341_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013831_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___392228___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1526(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1526\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185430_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183341_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185428_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1527(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1527\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183368_ = ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183363_)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___013807_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___392251___DOT____VdfgRegularize_h469bbfae_0_0))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1528(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1528\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188003_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184760_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___188001_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1529(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1529\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184762_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183363_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___184760_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1530(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1530\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183337_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___013807_))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___183332_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___183336_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1531(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1531\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191685_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188760_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155721_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1532(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1532\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183803_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183802_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1533(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1533\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436619___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___013589_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___013590_) 
              | (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___184750_)) 
                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___013815_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___436617___DOT____VdfgRegularize_h469bbfae_0_0)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1534(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1534\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186521_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186519_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183335_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1535(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1535\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189485_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189483_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186519_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1536(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1536\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___186266_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186264_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___183005_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1537(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1537\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189241_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189239_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186264_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1538(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1538\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188009_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184752_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___188007_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1539(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1539\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___184754_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184750_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___184752_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1540(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1540\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___183964_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___183963_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1541(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1541\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185539_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___182996_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185537_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1542(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1542\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188472_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188470_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185537_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1543(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1543\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___185914_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___183011_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185912_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1544(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1544\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188863_ = (((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188861_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185912_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1545(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1545\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156044_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156039_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013653_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358714___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1546(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1546\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190566_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___187648_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156039_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1547(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1547\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156036_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156030_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013637_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358706___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1548(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1548\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189907_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186918_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156030_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1549(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1549\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156582_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___156575_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013640_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___359257___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1550(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1550\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___189858_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186868_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___156575_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1551(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1551\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___191328_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188375_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013704_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___400374___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1552(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1552\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155697_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | ((((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___013704_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___358362___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                          | (~ (IData)(vlSelfRef.scalerv_core__DOT___013640_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___358365___DOT____VdfgRegularize_h469bbfae_0_0)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1553(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1553\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155712_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___155708_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013632_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358380___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1554(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1554\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190186_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186986_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155708_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1555(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1555\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190904_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188001_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155701_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1556(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1556\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155705_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___155701_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013648_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358373___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1557(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1557\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___190908_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___188007_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___001293_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155686_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1558(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1558\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155690_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001293_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___155686_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013591_) 
                                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___013656_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___358358___DOT____VdfgRegularize_h469bbfae_0_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1559(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1559\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1045 = ((IData)(vlSelfRef.scalerv_core__DOT___204078_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT__net43935));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1043 = ((IData)(vlSelfRef.scalerv_core__DOT___203403_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT__net43935));
    vlSelfRef.scalerv_core__DOT__net43381 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___204078_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43935))));
    vlSelfRef.scalerv_core__DOT__net43386 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___203403_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43935))));
    vlSelfRef.scalerv_core__DOT__net43635 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43935))));
    vlSelfRef.scalerv_core__DOT__net43634 = ((IData)(vlSelfRef.scalerv_core__DOT___016421_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016422_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43935)));
    vlSelfRef.scalerv_core__DOT___202727_ = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___202726_));
    vlSelfRef.scalerv_core__DOT__net43443 = ((IData)(vlSelfRef.scalerv_core__DOT___204078_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___202726_));
    vlSelfRef.scalerv_core__DOT__net43439 = ((IData)(vlSelfRef.scalerv_core__DOT___016421_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016422_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___202726_)));
    vlSelfRef.scalerv_core__DOT__net43447 = ((IData)(vlSelfRef.scalerv_core__DOT___203403_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___202726_));
    vlSelfRef.scalerv_core__DOT___199104_ = ((IData)(vlSelfRef.scalerv_core__DOT___196347_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___197036_));
    vlSelfRef.scalerv_core__DOT___198422_ = ((IData)(vlSelfRef.scalerv_core__DOT___195637_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___197036_));
    vlSelfRef.scalerv_core__DOT___197038_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___197036_));
    vlSelfRef.scalerv_core__DOT___197713_ = ((IData)(vlSelfRef.scalerv_core__DOT___194698_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___197036_));
    vlSelfRef.scalerv_core__DOT__net43410 = ((IData)(vlSelfRef.scalerv_core__DOT___196347_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___208139_));
    vlSelfRef.scalerv_core__DOT___209700_ = ((IData)(vlSelfRef.scalerv_core__DOT___195637_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___208139_));
    vlSelfRef.scalerv_core__DOT__net43417 = ((IData)(vlSelfRef.scalerv_core__DOT___194698_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___208139_));
    vlSelfRef.scalerv_core__DOT__net43421 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___208139_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1560(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1560\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122504_ = ((IData)(vlSelfRef.scalerv_core__DOT___011333_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___122503_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1561(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1561\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026052_ = ((IData)(vlSelfRef.scalerv_core__DOT___446026___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___011318_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___051261_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446026___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1562(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1562\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___159109_ = ((IData)(vlSelfRef.scalerv_core__DOT___037611_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159108_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1563(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1563\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122537_ = ((IData)(vlSelfRef.scalerv_core__DOT___011325_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___122499_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___122500_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1564(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1564\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122540_ = ((IData)(vlSelfRef.scalerv_core__DOT___011320_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011321_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___122499_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1565(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1565\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122502_ = ((IData)(vlSelfRef.scalerv_core__DOT___011328_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___122499_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___122501_)));
    vlSelfRef.scalerv_core__DOT___122509_ = ((IData)(vlSelfRef.scalerv_core__DOT___011319_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011328_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026052_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___122501_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_sequent__TOP__5691(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_sequent__TOP__5691\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016601_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT__net4796) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016602_))));
    vlSelfRef.scalerv_core__DOT___153996_ = (1U & (
                                                   (~ (IData)(vlSelfRef.rst_n)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016601_)));
    vlSelfRef.scalerv_core__DOT___153937_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___016601_)) 
                                             & (IData)(vlSelfRef.rst_n));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1566(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1566\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___384979___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___384979___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___357188___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___015031_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___357194___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___015029_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___357199___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___021811_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___357211___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___039874_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___357219___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___357221___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___015028_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___384828___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011270_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___384848___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011268_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___384936___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011254_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___384948___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011252_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___384975___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011247_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___220472_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001336_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___154416_))));
    vlSelfRef.scalerv_core__DOT___438091___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___042083_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___438094___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___040128_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___439535___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001161_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___439538___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001160_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154416_));
    vlSelfRef.scalerv_core__DOT___357218___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___154416_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___001346_));
    vlSelfRef.scalerv_core__DOT___384827___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___154416_)) 
                 & (~ (((IData)(vlSelfRef.scalerv_core__DOT___154544_) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___177244_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___384826___DOT____VdfgRegularize_h469bbfae_0_0)))));
    vlSelfRef.scalerv_core__DOT___177390_ = ((IData)(vlSelfRef.scalerv_core__DOT___154416_) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___083616_)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___001088_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___384968___DOT____VdfgRegularize_h469bbfae_0_0))));
    vlSelfRef.scalerv_core__DOT___220470_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001338_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___154499_)));
    vlSelfRef.scalerv_core__DOT___438081___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001080_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_))));
    vlSelfRef.scalerv_core__DOT___221747_ = ((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001086_)) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048676_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___154499_))));
    vlSelfRef.scalerv_core__DOT___154420_ = ((IData)(vlSelfRef.scalerv_core__DOT___015161_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154421_ = ((IData)(vlSelfRef.scalerv_core__DOT___015160_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154422_ = ((IData)(vlSelfRef.scalerv_core__DOT___015159_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154423_ = ((IData)(vlSelfRef.scalerv_core__DOT___015158_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154424_ = ((IData)(vlSelfRef.scalerv_core__DOT___015157_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154425_ = ((IData)(vlSelfRef.scalerv_core__DOT___015156_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154427_ = ((IData)(vlSelfRef.scalerv_core__DOT___015155_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154428_ = ((IData)(vlSelfRef.scalerv_core__DOT___015154_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154429_ = ((IData)(vlSelfRef.scalerv_core__DOT___015153_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154431_ = ((IData)(vlSelfRef.scalerv_core__DOT___015152_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154433_ = ((IData)(vlSelfRef.scalerv_core__DOT___015151_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154434_ = ((IData)(vlSelfRef.scalerv_core__DOT___015150_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154435_ = ((IData)(vlSelfRef.scalerv_core__DOT___015149_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154436_ = ((IData)(vlSelfRef.scalerv_core__DOT___015148_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154437_ = ((IData)(vlSelfRef.scalerv_core__DOT___015147_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154438_ = ((IData)(vlSelfRef.scalerv_core__DOT___015146_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154440_ = ((IData)(vlSelfRef.scalerv_core__DOT___015145_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154441_ = ((IData)(vlSelfRef.scalerv_core__DOT___015144_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154442_ = ((IData)(vlSelfRef.scalerv_core__DOT___015143_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154444_ = ((IData)(vlSelfRef.scalerv_core__DOT___015142_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154446_ = ((IData)(vlSelfRef.scalerv_core__DOT___015141_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154447_ = ((IData)(vlSelfRef.scalerv_core__DOT___015140_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154448_ = ((IData)(vlSelfRef.scalerv_core__DOT___015139_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154449_ = ((IData)(vlSelfRef.scalerv_core__DOT___015138_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154450_ = ((IData)(vlSelfRef.scalerv_core__DOT___015137_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154451_ = ((IData)(vlSelfRef.scalerv_core__DOT___015136_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154453_ = ((IData)(vlSelfRef.scalerv_core__DOT___015135_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154454_ = ((IData)(vlSelfRef.scalerv_core__DOT___015134_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154455_ = ((IData)(vlSelfRef.scalerv_core__DOT___015133_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154457_ = ((IData)(vlSelfRef.scalerv_core__DOT___015132_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154459_ = ((IData)(vlSelfRef.scalerv_core__DOT___015131_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154460_ = ((IData)(vlSelfRef.scalerv_core__DOT___015130_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154461_ = ((IData)(vlSelfRef.scalerv_core__DOT___015129_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154462_ = ((IData)(vlSelfRef.scalerv_core__DOT___015128_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154463_ = ((IData)(vlSelfRef.scalerv_core__DOT___015127_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154464_ = ((IData)(vlSelfRef.scalerv_core__DOT___015126_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154466_ = ((IData)(vlSelfRef.scalerv_core__DOT___015125_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154467_ = ((IData)(vlSelfRef.scalerv_core__DOT___015124_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154468_ = ((IData)(vlSelfRef.scalerv_core__DOT___015123_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154470_ = ((IData)(vlSelfRef.scalerv_core__DOT___015122_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154472_ = ((IData)(vlSelfRef.scalerv_core__DOT___015121_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154473_ = ((IData)(vlSelfRef.scalerv_core__DOT___015120_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154474_ = ((IData)(vlSelfRef.scalerv_core__DOT___015119_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154475_ = ((IData)(vlSelfRef.scalerv_core__DOT___015118_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154476_ = ((IData)(vlSelfRef.scalerv_core__DOT___015117_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154477_ = ((IData)(vlSelfRef.scalerv_core__DOT___015116_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154479_ = ((IData)(vlSelfRef.scalerv_core__DOT___015115_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154480_ = ((IData)(vlSelfRef.scalerv_core__DOT___015114_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154481_ = ((IData)(vlSelfRef.scalerv_core__DOT___015113_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154483_ = ((IData)(vlSelfRef.scalerv_core__DOT___015112_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154485_ = ((IData)(vlSelfRef.scalerv_core__DOT___015111_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154486_ = ((IData)(vlSelfRef.scalerv_core__DOT___015110_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154487_ = ((IData)(vlSelfRef.scalerv_core__DOT___015109_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154488_ = ((IData)(vlSelfRef.scalerv_core__DOT___015108_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154489_ = ((IData)(vlSelfRef.scalerv_core__DOT___015107_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154490_ = ((IData)(vlSelfRef.scalerv_core__DOT___015106_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154492_ = ((IData)(vlSelfRef.scalerv_core__DOT___015105_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154493_ = ((IData)(vlSelfRef.scalerv_core__DOT___015104_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154494_ = ((IData)(vlSelfRef.scalerv_core__DOT___015103_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154495_ = ((IData)(vlSelfRef.scalerv_core__DOT___015102_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154497_ = ((IData)(vlSelfRef.scalerv_core__DOT___015101_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___154498_ = ((IData)(vlSelfRef.scalerv_core__DOT___015100_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___220465_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001351_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_))));
    vlSelfRef.scalerv_core__DOT___220466_ = ((IData)(vlSelfRef.scalerv_core__DOT___001350_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___220467_ = ((IData)(vlSelfRef.scalerv_core__DOT___001348_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___220469_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001347_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_))));
    vlSelfRef.scalerv_core__DOT___220471_ = ((IData)(vlSelfRef.scalerv_core__DOT___001345_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___384923___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001346_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___083581_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___384853___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001346_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___083566_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___439537___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___154544_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___177267_))));
    vlSelfRef.scalerv_core__DOT___384847___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___177284_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___177277_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___154544_)))));
    vlSelfRef.scalerv_core__DOT___384935___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___177358_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___177354_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___154544_)))));
    vlSelfRef.scalerv_core__DOT___384947___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___177368_))) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___177364_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___154544_)))));
    vlSelfRef.scalerv_core__DOT___384974___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001087_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___154544_))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___001088_) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___154544_)))));
    scalerv_core__DOT___384979___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___041023_)) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___001087_) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___154544_)))));
    vlSelfRef.scalerv_core__DOT___357198___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015094_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___357197___DOT__int_fwire_0)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___062672_ = (((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___001085_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___154545_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___154545_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001085_)))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049720_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154416_)));
    vlSelfRef.scalerv_core__DOT___177281_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083530_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177244_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384838___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177298_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083567_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177289_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384858___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177304_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083568_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177295_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384865___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177309_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083569_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177301_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384871___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177314_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083570_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177306_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384877___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177320_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083572_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177311_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384883___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177326_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083571_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177316_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384891___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177331_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___083577_)) 
                                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177322_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384896___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177336_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083578_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177327_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384903___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177342_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083579_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177333_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384910___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177347_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083580_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177339_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384916___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177357_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083582_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177348_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384928___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177367_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083585_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177358_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384940___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177377_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083590_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177368_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384952___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177382_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083596_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177374_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384958___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___177386_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___083601_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001346_))) 
                                                      & (~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___177379_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___384963___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___384983___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___357197___DOT__int_fwire_0) 
            | (IData)(vlSelfRef.scalerv_core__DOT___041022_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___154499_));
    vlSelfRef.scalerv_core__DOT___062669_ = (((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___154551_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___015096_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015096_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___154551_)))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015030_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___154416_)));
    vlSelfRef.scalerv_core__DOT___062666_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
                                                    & (((~ (IData)(vlSelfRef.scalerv_core__DOT___154547_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___015099_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015099_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___154547_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001078_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)))));
    vlSelfRef.scalerv_core__DOT___062667_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
                                                    & (((~ (IData)(vlSelfRef.scalerv_core__DOT___154552_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___015098_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015098_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___154552_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001077_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)))));
    vlSelfRef.scalerv_core__DOT___076451_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___154499_) 
                                                    & (((~ (IData)(vlSelfRef.scalerv_core__DOT___220475_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___001343_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001343_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___220475_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___001079_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___154499_)))));
    vlSelfRef.scalerv_core__DOT___357218___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___154580_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___357218___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___384970___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011248_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177390_));
    vlSelfRef.scalerv_core__DOT___356986___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015093_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154420_))));
    vlSelfRef.scalerv_core__DOT___356988___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015092_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154421_))));
    vlSelfRef.scalerv_core__DOT___356990___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015091_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154422_))));
    vlSelfRef.scalerv_core__DOT___356992___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015090_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154423_))));
    vlSelfRef.scalerv_core__DOT___356994___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015089_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154424_))));
    vlSelfRef.scalerv_core__DOT___356996___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015088_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154425_))));
    vlSelfRef.scalerv_core__DOT___356999___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015087_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154427_))));
    vlSelfRef.scalerv_core__DOT___357001___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015086_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154428_))));
    vlSelfRef.scalerv_core__DOT___357003___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015085_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154429_))));
    vlSelfRef.scalerv_core__DOT___357006___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015084_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154431_))));
    vlSelfRef.scalerv_core__DOT___357009___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015083_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154433_))));
    vlSelfRef.scalerv_core__DOT___357011___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015082_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154434_))));
    vlSelfRef.scalerv_core__DOT___357013___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015081_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154435_))));
    vlSelfRef.scalerv_core__DOT___357015___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015080_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154436_))));
    vlSelfRef.scalerv_core__DOT___357017___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015079_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154437_))));
    vlSelfRef.scalerv_core__DOT___357019___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015078_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154438_))));
    vlSelfRef.scalerv_core__DOT___357022___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015077_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154440_))));
    vlSelfRef.scalerv_core__DOT___357024___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015076_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154441_))));
    vlSelfRef.scalerv_core__DOT___357026___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015075_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154442_))));
    vlSelfRef.scalerv_core__DOT___357029___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015074_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154444_))));
    vlSelfRef.scalerv_core__DOT___357032___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015073_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154446_))));
    vlSelfRef.scalerv_core__DOT___357034___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015072_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154447_))));
    vlSelfRef.scalerv_core__DOT___357036___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015071_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154448_))));
    vlSelfRef.scalerv_core__DOT___357038___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015070_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154449_))));
    vlSelfRef.scalerv_core__DOT___357040___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015069_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154450_))));
    vlSelfRef.scalerv_core__DOT___357042___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015068_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154451_))));
    vlSelfRef.scalerv_core__DOT___357045___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015067_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154453_))));
    vlSelfRef.scalerv_core__DOT___357047___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015066_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154454_))));
    vlSelfRef.scalerv_core__DOT___357049___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015065_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154455_))));
    vlSelfRef.scalerv_core__DOT___357052___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015064_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154457_))));
    vlSelfRef.scalerv_core__DOT___357055___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015063_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154459_))));
    vlSelfRef.scalerv_core__DOT___357057___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015062_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154460_))));
    vlSelfRef.scalerv_core__DOT___357059___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015061_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154461_))));
    vlSelfRef.scalerv_core__DOT___357061___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015060_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154462_))));
    vlSelfRef.scalerv_core__DOT___357063___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015059_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154463_))));
    vlSelfRef.scalerv_core__DOT___357065___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015058_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154464_))));
    vlSelfRef.scalerv_core__DOT___357068___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015057_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154466_))));
    vlSelfRef.scalerv_core__DOT___357070___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015056_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154467_))));
    vlSelfRef.scalerv_core__DOT___357072___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015055_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154468_))));
    vlSelfRef.scalerv_core__DOT___357075___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015054_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154470_))));
    vlSelfRef.scalerv_core__DOT___357078___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015053_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154472_))));
    vlSelfRef.scalerv_core__DOT___357080___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015052_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154473_))));
    vlSelfRef.scalerv_core__DOT___357082___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015051_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154474_))));
    vlSelfRef.scalerv_core__DOT___357084___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015050_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154475_))));
    vlSelfRef.scalerv_core__DOT___357086___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015049_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154476_))));
    vlSelfRef.scalerv_core__DOT___357088___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015048_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154477_))));
    vlSelfRef.scalerv_core__DOT___357091___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015047_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154479_))));
    vlSelfRef.scalerv_core__DOT___357093___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015046_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154480_))));
    vlSelfRef.scalerv_core__DOT___357095___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015045_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154481_))));
    vlSelfRef.scalerv_core__DOT___357098___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015044_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154483_))));
    vlSelfRef.scalerv_core__DOT___357101___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015043_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154485_))));
    vlSelfRef.scalerv_core__DOT___357103___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015042_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154486_))));
    vlSelfRef.scalerv_core__DOT___357105___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015041_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154487_))));
    vlSelfRef.scalerv_core__DOT___357107___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015040_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154488_))));
    vlSelfRef.scalerv_core__DOT___357109___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015039_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154489_))));
    vlSelfRef.scalerv_core__DOT___357111___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015038_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154490_))));
    vlSelfRef.scalerv_core__DOT___357114___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015037_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154492_))));
    vlSelfRef.scalerv_core__DOT___357116___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015036_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154493_))));
    vlSelfRef.scalerv_core__DOT___357118___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015035_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154494_))));
    vlSelfRef.scalerv_core__DOT___357120___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015034_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154495_))));
    vlSelfRef.scalerv_core__DOT___357123___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015033_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154497_))));
    vlSelfRef.scalerv_core__DOT___357125___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015032_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___154498_))));
    vlSelfRef.scalerv_core__DOT___438065___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001342_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___220465_));
    vlSelfRef.scalerv_core__DOT___438067___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001341_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___220466_))));
    vlSelfRef.scalerv_core__DOT___438069___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001340_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___220467_))));
    vlSelfRef.scalerv_core__DOT___438072___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001339_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___220469_));
    vlSelfRef.scalerv_core__DOT___438076___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001337_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___220471_))));
    vlSelfRef.scalerv_core__DOT___177352_ = (((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___177344_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___177349_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___384923___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___177293_ = (((IData)(vlSelfRef.scalerv_core__DOT___001346_) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___154544_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___177284_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___177290_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___384853___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___177398_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001346_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___041025_)) 
                                             & (IData)(scalerv_core__DOT___384979___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___384840___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011269_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177281_));
    vlSelfRef.scalerv_core__DOT___384860___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011266_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177298_));
    vlSelfRef.scalerv_core__DOT___384867___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011265_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177304_));
    vlSelfRef.scalerv_core__DOT___384873___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011264_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177309_));
    vlSelfRef.scalerv_core__DOT___384879___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011263_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177314_));
    vlSelfRef.scalerv_core__DOT___384886___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011262_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177320_));
    vlSelfRef.scalerv_core__DOT___384893___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011261_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177326_));
    vlSelfRef.scalerv_core__DOT___384899___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011260_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177331_));
    vlSelfRef.scalerv_core__DOT___384905___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011259_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177336_));
    vlSelfRef.scalerv_core__DOT___384912___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011258_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177342_));
    vlSelfRef.scalerv_core__DOT___384918___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011257_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177347_));
    vlSelfRef.scalerv_core__DOT___384930___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011255_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177357_));
    vlSelfRef.scalerv_core__DOT___384942___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011253_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177367_));
    vlSelfRef.scalerv_core__DOT___384954___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011251_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177377_));
    vlSelfRef.scalerv_core__DOT___384960___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011250_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177382_));
    vlSelfRef.scalerv_core__DOT___384965___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011249_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177386_));
    vlSelfRef.scalerv_core__DOT___177401_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___041024_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___154545_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___384983___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___384924___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011256_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___177352_))));
    vlSelfRef.scalerv_core__DOT___384854___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011267_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___177293_))));
    vlSelfRef.scalerv_core__DOT___384980___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011246_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___177398_))));
    vlSelfRef.scalerv_core__DOT___384984___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011245_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___177401_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1567(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1567\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357791___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015016_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155141_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1568(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1568\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357760___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015022_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155116_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1569(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1569\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357775___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015019_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155128_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1570(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1570\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357767___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015021_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155122_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1571(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1571\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357771___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015020_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155125_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1572(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1572\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357780___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015018_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155132_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1573(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1573\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357784___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015017_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155135_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1574(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1574\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357795___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015015_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155144_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1575(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1575\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357810___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015012_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155156_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1576(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1576\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357813___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015011_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155158_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1577(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1577\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357816___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015010_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155160_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1578(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1578\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357820___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015009_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155163_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1579(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1579\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357823___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015008_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155165_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1580(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1580\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357826___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015007_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155167_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1581(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1581\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357829___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015006_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155169_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1582(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1582\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357832___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015005_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155171_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1583(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1583\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357835___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015004_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155173_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1584(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1584\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357838___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015003_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155175_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1585(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1585\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357841___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015002_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155177_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1586(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1586\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357844___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015001_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155179_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1587(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1587\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357847___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015000_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155181_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1588(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1588\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357850___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014999_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155183_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1589(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1589\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357853___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014998_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155185_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1590(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1590\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357856___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014997_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155187_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1591(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1591\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357799___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015014_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155147_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1592(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1592\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357739___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015026_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155099_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1593(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1593\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357751___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015024_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155109_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1594(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1594\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357745___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015025_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155104_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1595(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1595\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___357755___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015023_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___155112_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1596(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1596\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188382_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___000003_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184614_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186532_));
    vlSelfRef.scalerv_core__DOT___192497_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___192080_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016605_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___186874_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1597(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1597\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___188766_ = (((IData)(vlSelfRef.scalerv_core__DOT___186992_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184614_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186532_));
    vlSelfRef.scalerv_core__DOT___188012_ = (((IData)(vlSelfRef.scalerv_core__DOT___156586_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___184614_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186532_));
    vlSelfRef.scalerv_core__DOT___186534_ = (((IData)(vlSelfRef.scalerv_core__DOT___156586_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186532_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___395480___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___186993_ = (((IData)(vlSelfRef.scalerv_core__DOT___186992_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___186532_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___395480___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___192973_ = (((IData)(vlSelfRef.scalerv_core__DOT___186992_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000004_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___016605_)))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___192080_));
    vlSelfRef.scalerv_core__DOT___192498_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___000002_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___192080_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___192497_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1598(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1598\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146536_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___146535_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___001398_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___146533_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___146535_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1599(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1599\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___199883_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43467))));
    vlSelfRef.scalerv_core__DOT___200580_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___200498_))));
    vlSelfRef.scalerv_core__DOT___201226_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___201145_))));
    vlSelfRef.scalerv_core__DOT__net42235 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43406))));
    vlSelfRef.scalerv_core__DOT__net42221 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43398))));
    vlSelfRef.scalerv_core__DOT__net42214 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___213043_))));
    vlSelfRef.scalerv_core__DOT___201863_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43455))));
    vlSelfRef.scalerv_core__DOT__net42228 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43402))));
    vlSelfRef.scalerv_core__DOT___213809_ = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43935)));
    vlSelfRef.scalerv_core__DOT___201870_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43455));
    vlSelfRef.scalerv_core__DOT___211788_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43402));
    vlSelfRef.scalerv_core__DOT___201234_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201145_));
    vlSelfRef.scalerv_core__DOT___212461_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43398));
    vlSelfRef.scalerv_core__DOT___213130_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___213043_));
    vlSelfRef.scalerv_core__DOT__net43450 = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___202726_)));
    vlSelfRef.scalerv_core__DOT___200587_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___200498_));
    vlSelfRef.scalerv_core__DOT___199890_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43467));
    vlSelfRef.scalerv_core__DOT___211136_ = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43637)));
    vlSelfRef.scalerv_core__DOT___199968_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43467))));
    vlSelfRef.scalerv_core__DOT___200659_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___200498_))));
    vlSelfRef.scalerv_core__DOT___201332_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___201145_))));
    vlSelfRef.scalerv_core__DOT___201972_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43455))));
    vlSelfRef.scalerv_core__DOT___211209_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43406))));
    vlSelfRef.scalerv_core__DOT___211884_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43402))));
    vlSelfRef.scalerv_core__DOT___212535_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43398))));
    vlSelfRef.scalerv_core__DOT___213203_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___213043_))));
    vlSelfRef.scalerv_core__DOT___201979_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43455));
    vlSelfRef.scalerv_core__DOT___211891_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43402));
    vlSelfRef.scalerv_core__DOT___201341_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201145_));
    vlSelfRef.scalerv_core__DOT___202897_ = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___202726_)));
    vlSelfRef.scalerv_core__DOT__net43396 = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43398));
    vlSelfRef.scalerv_core__DOT___213210_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___213043_));
    vlSelfRef.scalerv_core__DOT___213888_ = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43935)));
    vlSelfRef.scalerv_core__DOT___199977_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43467));
    vlSelfRef.scalerv_core__DOT___200666_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___200498_));
    vlSelfRef.scalerv_core__DOT___211217_ = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43637)));
    vlSelfRef.scalerv_core__DOT___200053_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43467))));
    vlSelfRef.scalerv_core__DOT___202081_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43455))));
    vlSelfRef.scalerv_core__DOT__net42233 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43406))));
    vlSelfRef.scalerv_core__DOT___211965_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43402))));
    vlSelfRef.scalerv_core__DOT___200739_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___200498_))));
    vlSelfRef.scalerv_core__DOT___201419_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___201145_))));
    vlSelfRef.scalerv_core__DOT__net42219 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43398))));
    vlSelfRef.scalerv_core__DOT__net42212 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___213043_))));
    vlSelfRef.scalerv_core__DOT___201428_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___201145_));
    vlSelfRef.scalerv_core__DOT__net43395 = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43398));
    vlSelfRef.scalerv_core__DOT___213293_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___213043_));
    vlSelfRef.scalerv_core__DOT___200746_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___200498_));
    vlSelfRef.scalerv_core__DOT___202088_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43455));
    vlSelfRef.scalerv_core__DOT__net43399 = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43402));
    vlSelfRef.scalerv_core__DOT__net43448 = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___202726_)));
    vlSelfRef.scalerv_core__DOT__net43403 = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43637)));
    vlSelfRef.scalerv_core__DOT___200061_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43467));
    vlSelfRef.scalerv_core__DOT___213968_ = ((IData)(vlSelfRef.scalerv_core__DOT___182386_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43935)));
    vlSelfRef.scalerv_core__DOT___195190_ = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___194699_));
    vlSelfRef.scalerv_core__DOT___195975_ = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___195638_));
    vlSelfRef.scalerv_core__DOT__net43454 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_944));
    vlSelfRef.scalerv_core__DOT__net43424 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43425));
    vlSelfRef.scalerv_core__DOT__net43437 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___205428_)));
    vlSelfRef.scalerv_core__DOT__net43420 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___208139_)));
    vlSelfRef.scalerv_core__DOT___188875_ = ((IData)(vlSelfRef.scalerv_core__DOT___182388_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___188872_));
    vlSelfRef.scalerv_core__DOT__net43458 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_942));
    vlSelfRef.scalerv_core__DOT__net43432 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43433));
    vlSelfRef.scalerv_core__DOT__net43428 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43429));
    vlSelfRef.scalerv_core__DOT___197375_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___197036_)));
    vlSelfRef.scalerv_core__DOT__net43466 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__net43641)));
    vlSelfRef.scalerv_core__DOT___196677_ = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___196348_));
    vlSelfRef.scalerv_core__DOT__net43461 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_940));
    vlSelfRef.scalerv_core__DOT___196684_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___196348_))));
    vlSelfRef.scalerv_core__DOT___206436_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43433))));
    vlSelfRef.scalerv_core__DOT___207132_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43429))));
    vlSelfRef.scalerv_core__DOT___195986_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___195638_))));
    vlSelfRef.scalerv_core__DOT___207815_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43425))));
    vlSelfRef.scalerv_core__DOT___195201_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___194699_))));
    vlSelfRef.scalerv_core__DOT___189134_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182388_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_))));
    vlSelfRef.scalerv_core__DOT___205782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43438))));
    vlSelfRef.scalerv_core__DOT__net43418 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___208139_)));
    vlSelfRef.scalerv_core__DOT___191798_ = ((IData)(vlSelfRef.scalerv_core__DOT___182388_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___191795_));
    vlSelfRef.scalerv_core__DOT___195419_ = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___194699_));
    vlSelfRef.scalerv_core__DOT__net43456 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_942));
    vlSelfRef.scalerv_core__DOT__net43422 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43425));
    vlSelfRef.scalerv_core__DOT___197542_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___197036_)));
    vlSelfRef.scalerv_core__DOT__net43463 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__net43641)));
    vlSelfRef.scalerv_core__DOT__net43435 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___205428_)));
    vlSelfRef.scalerv_core__DOT___196176_ = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___195638_));
    vlSelfRef.scalerv_core__DOT___196846_ = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___196348_));
    vlSelfRef.scalerv_core__DOT__net43459 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_940));
    vlSelfRef.scalerv_core__DOT__net43426 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43429));
    vlSelfRef.scalerv_core__DOT__net43452 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_944));
    vlSelfRef.scalerv_core__DOT__net43430 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43433));
    vlSelfRef.scalerv_core__DOT___196185_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___195638_))));
    vlSelfRef.scalerv_core__DOT___196854_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___196348_))));
    vlSelfRef.scalerv_core__DOT___207298_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43429))));
    vlSelfRef.scalerv_core__DOT___207980_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43425))));
    vlSelfRef.scalerv_core__DOT___206648_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43433))));
    vlSelfRef.scalerv_core__DOT___195431_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___194699_))));
    vlSelfRef.scalerv_core__DOT___192088_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182388_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_))));
    vlSelfRef.scalerv_core__DOT___205948_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43438))));
    vlSelfRef.scalerv_core__DOT__net43460 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_940));
    vlSelfRef.scalerv_core__DOT__net43419 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___208139_)));
    vlSelfRef.scalerv_core__DOT__net43431 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43433));
    vlSelfRef.scalerv_core__DOT__net43465 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__net43641)));
    vlSelfRef.scalerv_core__DOT___196066_ = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___195638_));
    vlSelfRef.scalerv_core__DOT___190301_ = ((IData)(vlSelfRef.scalerv_core__DOT___182388_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___190298_));
    vlSelfRef.scalerv_core__DOT___195305_ = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___194699_));
    vlSelfRef.scalerv_core__DOT___197455_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___197036_)));
    vlSelfRef.scalerv_core__DOT__net43436 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___182386_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___205428_)));
    vlSelfRef.scalerv_core__DOT__net43457 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_942));
    vlSelfRef.scalerv_core__DOT__net43427 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43429));
    vlSelfRef.scalerv_core__DOT___196763_ = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___196348_));
    vlSelfRef.scalerv_core__DOT__net43453 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_944));
    vlSelfRef.scalerv_core__DOT__net43423 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43425));
    vlSelfRef.scalerv_core__DOT___196772_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___196348_))));
    vlSelfRef.scalerv_core__DOT___207215_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43429))));
    vlSelfRef.scalerv_core__DOT___196075_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___195638_))));
    vlSelfRef.scalerv_core__DOT___207899_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43425))));
    vlSelfRef.scalerv_core__DOT___195314_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___194699_))));
    vlSelfRef.scalerv_core__DOT___206520_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43433))));
    vlSelfRef.scalerv_core__DOT___190539_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182388_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_))));
    vlSelfRef.scalerv_core__DOT___205867_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43438))));
    vlSelfRef.scalerv_core__DOT___196351_ = ((IData)(vlSelfRef.scalerv_core__DOT___182392_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___182393_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___196348_)));
    vlSelfRef.scalerv_core__DOT___215118_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1045));
    vlSelfRef.scalerv_core__DOT___215223_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1045));
    vlSelfRef.scalerv_core__DOT__net43378 = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1045));
    vlSelfRef.scalerv_core__DOT___214474_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1043));
    vlSelfRef.scalerv_core__DOT__net43384 = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1043));
    vlSelfRef.scalerv_core__DOT__net43383 = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1043));
    vlSelfRef.scalerv_core__DOT___215376_ = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43381));
    vlSelfRef.scalerv_core__DOT___215535_ = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43381));
    vlSelfRef.scalerv_core__DOT___215456_ = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43381));
    vlSelfRef.scalerv_core__DOT___215463_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43381))));
    vlSelfRef.scalerv_core__DOT__net42191 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43381))));
    vlSelfRef.scalerv_core__DOT___215383_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43381))));
    vlSelfRef.scalerv_core__DOT___214706_ = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43386));
    vlSelfRef.scalerv_core__DOT___214866_ = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43386));
    vlSelfRef.scalerv_core__DOT___214787_ = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43386));
    vlSelfRef.scalerv_core__DOT___214874_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43386))));
    vlSelfRef.scalerv_core__DOT___214795_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43386))));
    vlSelfRef.scalerv_core__DOT___214714_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43386))));
    vlSelfRef.scalerv_core__DOT__net43394 = ((IData)(vlSelfRef.scalerv_core__DOT___182392_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___182393_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT__net43635)));
    vlSelfRef.scalerv_core__DOT___214041_ = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43635));
    vlSelfRef.scalerv_core__DOT___214121_ = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43635));
    vlSelfRef.scalerv_core__DOT___214201_ = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43635));
    vlSelfRef.scalerv_core__DOT__net43387 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43635))));
    vlSelfRef.scalerv_core__DOT___214048_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43635))));
    vlSelfRef.scalerv_core__DOT__net43388 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43635))));
    vlSelfRef.scalerv_core__DOT__net43377 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43634))));
    vlSelfRef.scalerv_core__DOT___215857_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43634))));
    vlSelfRef.scalerv_core__DOT___215937_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43634))));
    vlSelfRef.scalerv_core__DOT___215944_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43634));
    vlSelfRef.scalerv_core__DOT___215864_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43634));
    vlSelfRef.scalerv_core__DOT__net43375 = ((IData)(vlSelfRef.scalerv_core__DOT___193307_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___193308_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43634)));
    vlSelfRef.scalerv_core__DOT___215784_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43634));
    vlSelfRef.scalerv_core__DOT___202970_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___202727_))));
    vlSelfRef.scalerv_core__DOT___202889_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___202727_))));
    vlSelfRef.scalerv_core__DOT___202808_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___202727_))));
    vlSelfRef.scalerv_core__DOT__net42316 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43443))));
    vlSelfRef.scalerv_core__DOT___204244_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43443))));
    vlSelfRef.scalerv_core__DOT__net42318 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43443))));
    vlSelfRef.scalerv_core__DOT__net43441 = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43443));
    vlSelfRef.scalerv_core__DOT__net43442 = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43443));
    vlSelfRef.scalerv_core__DOT__net43440 = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43443));
    vlSelfRef.scalerv_core__DOT__net42304 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43439))));
    vlSelfRef.scalerv_core__DOT__net42305 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43439))));
    vlSelfRef.scalerv_core__DOT___205100_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43439))));
    vlSelfRef.scalerv_core__DOT___205189_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43439));
    vlSelfRef.scalerv_core__DOT___205107_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43439));
    vlSelfRef.scalerv_core__DOT___205269_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43439));
    vlSelfRef.scalerv_core__DOT__net42324 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43638)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43447))));
    vlSelfRef.scalerv_core__DOT__net42325 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43639)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43447))));
    vlSelfRef.scalerv_core__DOT__net42326 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43640)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT__net43447))));
    vlSelfRef.scalerv_core__DOT___203577_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43447));
    vlSelfRef.scalerv_core__DOT__net43446 = ((IData)(vlSelfRef.scalerv_core__DOT__net43640) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43447));
    vlSelfRef.scalerv_core__DOT__net43444 = ((IData)(vlSelfRef.scalerv_core__DOT__net43638) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43447));
    vlSelfRef.scalerv_core__DOT__net43470 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___199104_));
    vlSelfRef.scalerv_core__DOT__net43469 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___199104_));
    vlSelfRef.scalerv_core__DOT__net43468 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___199104_));
    vlSelfRef.scalerv_core__DOT___199630_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___199104_))));
    vlSelfRef.scalerv_core__DOT___199526_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___199104_))));
    vlSelfRef.scalerv_core__DOT___199442_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___199104_))));
    vlSelfRef.scalerv_core__DOT___198774_ = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___198422_));
    vlSelfRef.scalerv_core__DOT___198940_ = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___198422_));
    vlSelfRef.scalerv_core__DOT___198858_ = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___198422_));
    vlSelfRef.scalerv_core__DOT___198866_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___198422_))));
    vlSelfRef.scalerv_core__DOT___198948_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___198422_))));
    vlSelfRef.scalerv_core__DOT___198781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___198422_))));
    vlSelfRef.scalerv_core__DOT___197550_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___197038_))));
    vlSelfRef.scalerv_core__DOT___197466_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___197038_))));
    vlSelfRef.scalerv_core__DOT___197382_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___197038_))));
    vlSelfRef.scalerv_core__DOT___198085_ = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___197713_));
    vlSelfRef.scalerv_core__DOT___198252_ = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___197713_));
    vlSelfRef.scalerv_core__DOT___198169_ = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___197713_));
    vlSelfRef.scalerv_core__DOT___198261_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___197713_))));
    vlSelfRef.scalerv_core__DOT___198093_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___197713_))));
    vlSelfRef.scalerv_core__DOT___198176_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___197713_))));
    vlSelfRef.scalerv_core__DOT__net43409 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43410));
    vlSelfRef.scalerv_core__DOT__net43407 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43410));
    vlSelfRef.scalerv_core__DOT__net43408 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43410));
    vlSelfRef.scalerv_core__DOT___210785_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43410))));
    vlSelfRef.scalerv_core__DOT___210867_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43410))));
    vlSelfRef.scalerv_core__DOT___210703_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43410))));
    vlSelfRef.scalerv_core__DOT__net43413 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___209700_));
    vlSelfRef.scalerv_core__DOT__net43411 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___209700_));
    vlSelfRef.scalerv_core__DOT__net43412 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___209700_));
    vlSelfRef.scalerv_core__DOT___210113_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___209700_))));
    vlSelfRef.scalerv_core__DOT___210215_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___209700_))));
    vlSelfRef.scalerv_core__DOT___210032_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___209700_))));
    vlSelfRef.scalerv_core__DOT__net43416 = ((IData)(vlSelfRef.scalerv_core__DOT___188872_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43417));
    vlSelfRef.scalerv_core__DOT__net43414 = ((IData)(vlSelfRef.scalerv_core__DOT___191795_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43417));
    vlSelfRef.scalerv_core__DOT__net43415 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT__net43417));
    vlSelfRef.scalerv_core__DOT___209411_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43417))));
    vlSelfRef.scalerv_core__DOT___209511_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43417))));
    vlSelfRef.scalerv_core__DOT___209308_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43417))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_998 = ((IData)(vlSelfRef.scalerv_core__DOT___190298_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT__net43421));
    vlSelfRef.scalerv_core__DOT___208672_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191795_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43421))));
    vlSelfRef.scalerv_core__DOT___208503_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___188872_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43421))));
    vlSelfRef.scalerv_core__DOT___208587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190298_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT__net43421))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1600(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1600\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219795_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43455) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43629)));
    vlSelfRef.scalerv_core__DOT___219693_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43639) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT__net43439) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43629)));
    vlSelfRef.scalerv_core__DOT___219832_ = ((IData)(vlSelfRef.scalerv_core__DOT___211891_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43629));
    vlSelfRef.scalerv_core__DOT___219788_ = ((IData)(vlSelfRef.scalerv_core__DOT___202897_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43629));
    vlSelfRef.scalerv_core__DOT___225872_ = ((IData)(vlSelfRef.scalerv_core__DOT___213888_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43629));
    vlSelfRef.scalerv_core__DOT___219722_ = ((IData)(vlSelfRef.scalerv_core__DOT__net43441) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43629));
    vlSelfRef.scalerv_core__DOT___219738_ = ((IData)(vlSelfRef.scalerv_core__DOT___203577_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT__net43629));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1601(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1601\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___199790_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___182392_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___182393_))));
    vlSelfRef.scalerv_core__DOT___184362_ = ((IData)(vlSelfRef.scalerv_core__DOT___016419_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016420_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___182392_)));
    vlSelfRef.scalerv_core__DOT___182394_ = ((IData)(vlSelfRef.scalerv_core__DOT___182392_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___182393_));
    vlSelfRef.scalerv_core__DOT__net43462 = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___016419_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016420_)) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___193308_))));
    vlSelfRef.scalerv_core__DOT___200388_ = ((IData)(vlSelfRef.scalerv_core__DOT___193307_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___193308_));
    vlSelfRef.scalerv_core__DOT___193309_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193307_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___193308_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1602(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1602\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_752 = ((IData)(vlSelfRef.scalerv_core__DOT___016420_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___182392_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_931 = ((IData)(vlSelfRef.scalerv_core__DOT___016420_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___193308_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1603(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1603\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150473_ = (((IData)(vlSelfRef.scalerv_core__DOT___096437_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___149709_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___001388_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1604(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1604\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354091___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015717_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1605(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1605\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354092___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000881_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1606(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1606\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354093___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015716_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1607(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1607\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354102___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015714_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1608(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1608\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354103___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015713_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1609(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1609\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354104___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015712_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1610(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1610\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354105___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___052949_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1611(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1611\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354106___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___052948_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1612(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1612\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354107___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015711_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1613(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1613\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354110___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015708_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1614(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1614\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354115___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015705_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1615(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1615\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354116___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015704_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1616(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1616\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354117___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015703_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1617(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1617\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354120___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015700_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1618(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1618\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354123___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015697_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1619(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1619\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354124___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015696_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1620(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1620\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354131___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015692_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1621(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1621\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354138___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015688_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1622(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1622\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354139___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000892_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1623(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1623\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354140___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015687_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1624(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1624\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354144___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015685_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1625(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1625\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354145___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015684_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1626(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1626\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354146___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015683_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1627(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1627\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354147___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___052343_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1628(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1628\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354148___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___052342_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1629(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1629\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354152___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015679_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1630(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1630\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354158___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015675_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1631(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1631\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354159___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015674_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1632(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1632\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354162___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015671_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1633(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1633\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354165___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015668_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1634(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1634\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354168___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015667_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1635(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1635\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354172___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015663_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1636(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1636\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354179___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015659_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1637(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1637\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354180___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000904_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1638(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1638\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354183___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015656_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1639(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1639\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354186___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___051706_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1640(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1640\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354187___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___051134_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1641(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1641\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354191___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015650_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1642(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1642\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354197___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015646_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1643(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1643\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354198___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015645_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1644(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1644\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354203___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015642_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1645(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1645\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354206___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015639_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1646(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1646\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354207___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015638_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1647(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1647\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354208___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015637_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1648(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1648\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354211___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015634_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1649(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1649\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354214___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015632_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1650(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1650\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354215___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015631_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1651(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1651\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354216___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015630_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1652(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1652\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354217___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000917_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1653(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1653\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354218___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015629_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1654(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1654\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354222___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015627_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1655(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1655\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354223___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015626_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1656(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1656\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354224___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015625_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1657(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1657\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354225___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040693_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1658(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1658\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354226___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040692_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1659(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1659\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354230___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015623_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1660(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1660\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354232___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015621_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1661(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1661\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354236___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015617_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1662(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1662\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354237___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015616_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1663(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1663\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354240___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015613_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__1664(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__1664\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354246___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015610_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152279_))));
}
