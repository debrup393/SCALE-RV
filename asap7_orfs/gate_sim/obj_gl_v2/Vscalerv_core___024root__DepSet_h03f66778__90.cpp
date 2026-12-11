// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018668_ = ((IData)(vlSelfRef.scalerv_core__DOT___444438___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018936_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027644_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018931_))));
    vlSelfRef.scalerv_core__DOT___018669_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027644_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018931_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018936_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027644_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018936_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018931_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027644_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018931_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018936_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018936_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444438___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018695_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020591_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018962_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018966_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020591_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018966_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018962_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020591_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018962_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018966_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018966_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444442___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018694_ = ((IData)(vlSelfRef.scalerv_core__DOT___444442___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018966_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020591_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018962_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018624_ = ((IData)(vlSelfRef.scalerv_core__DOT___444431___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018961_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028477_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018937_))));
    vlSelfRef.scalerv_core__DOT___018625_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028477_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018937_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018961_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028477_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018961_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018937_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028477_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018937_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018961_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018961_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444431___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017117_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023919_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020737_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020410_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023919_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020410_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020737_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023919_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020737_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020410_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020410_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444182___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017116_ = ((IData)(vlSelfRef.scalerv_core__DOT___444182___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020410_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023919_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020737_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028002_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026504_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028281_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020736_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026504_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020736_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028281_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026504_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028281_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020736_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020736_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446531___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028001_ = ((IData)(vlSelfRef.scalerv_core__DOT___446531___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020736_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026504_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028281_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020207_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022294_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020653_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028280_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022294_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028280_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020653_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022294_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020653_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028280_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028280_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444711___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020206_ = ((IData)(vlSelfRef.scalerv_core__DOT___444711___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028280_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022294_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020653_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019320_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017910_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020428_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020652_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017910_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020652_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020428_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017910_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020428_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020652_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020652_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444557___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019319_ = ((IData)(vlSelfRef.scalerv_core__DOT___444557___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020652_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017910_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020428_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020982_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022822_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020363_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020427_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022822_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020427_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020363_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022822_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020363_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020427_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020427_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444867___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020981_ = ((IData)(vlSelfRef.scalerv_core__DOT___444867___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020427_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022822_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020363_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027999_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023779_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028276_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020362_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023779_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020362_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028276_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023779_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028276_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020362_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020362_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446530___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027998_ = ((IData)(vlSelfRef.scalerv_core__DOT___446530___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020362_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023779_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028276_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020960_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017903_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020331_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028275_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017903_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028275_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020331_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017903_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020331_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028275_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028275_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444863___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020959_ = ((IData)(vlSelfRef.scalerv_core__DOT___444863___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028275_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017903_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020331_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017038_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022806_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020357_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020330_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022806_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020330_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020357_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022806_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020357_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020330_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020330_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444170___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017037_ = ((IData)(vlSelfRef.scalerv_core__DOT___444170___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020330_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022806_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020357_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026951_ = ((IData)(vlSelfRef.scalerv_core__DOT___446252___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020590_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020291_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022870_))));
    vlSelfRef.scalerv_core__DOT___026952_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020291_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022870_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020590_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020291_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020590_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022870_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020291_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022870_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020590_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020590_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446252___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028613_ = ((IData)(vlSelfRef.scalerv_core__DOT___446703___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___034219_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027871_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022843_))));
    vlSelfRef.scalerv_core__DOT___028614_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027871_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022843_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034219_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027871_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034219_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022843_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027871_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022843_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___034219_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034219_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446703___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017928_ = ((IData)(vlSelfRef.scalerv_core__DOT___444314___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019341_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027860_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027870_))));
    vlSelfRef.scalerv_core__DOT___017929_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027860_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027870_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019341_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027860_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019341_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027870_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027860_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027870_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019341_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019341_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444314___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024898_ = ((IData)(vlSelfRef.scalerv_core__DOT___445745___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028507_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027855_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027859_))));
    vlSelfRef.scalerv_core__DOT___024899_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027855_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027859_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028507_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027855_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028507_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027859_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027855_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027859_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028507_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028507_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445745___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020830_ = ((IData)(vlSelfRef.scalerv_core__DOT___444836___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021681_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027865_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027854_))));
    vlSelfRef.scalerv_core__DOT___020831_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027865_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027854_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021681_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027865_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021681_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027854_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027865_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027854_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021681_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021681_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444836___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028610_ = ((IData)(vlSelfRef.scalerv_core__DOT___446702___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028466_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020016_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027864_))));
    vlSelfRef.scalerv_core__DOT___028611_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020016_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027864_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028466_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020016_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028466_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027864_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020016_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027864_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028466_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028466_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446702___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026989_ = ((IData)(vlSelfRef.scalerv_core__DOT___446265___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029115_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022871_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018735_))));
    vlSelfRef.scalerv_core__DOT___026990_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022871_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018735_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029115_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022871_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029115_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018735_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022871_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018735_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029115_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029115_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446265___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020001_ = ((IData)(vlSelfRef.scalerv_core__DOT___444675___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028461_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018736_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022236_))));
    vlSelfRef.scalerv_core__DOT___020002_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018736_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022236_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028461_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018736_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028461_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022236_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018736_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022236_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028461_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028461_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444675___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017921_ = ((IData)(vlSelfRef.scalerv_core__DOT___444313___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019347_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022237_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020015_))));
    vlSelfRef.scalerv_core__DOT___017922_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022237_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020015_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019347_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022237_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019347_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020015_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022237_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020015_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019347_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019347_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444313___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445111___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028939_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044824_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444628___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019632_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___053486_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445855___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019638_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___050222_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446904___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022323_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___048363_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444882___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019645_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___051385_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446466___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018507_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047725_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445620___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019652_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035585_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445472___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026096_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___047497_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444851___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019659_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___035588_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446415___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021536_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046299_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446459___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018588_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032107_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444598___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019666_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___043394_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446456___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024164_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044679_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444520___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027069_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045996_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444599___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019672_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040148_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445170___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019677_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___049453_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176498_ = ((IData)(vlSelfRef.scalerv_core__DOT___382876___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___382875___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___176496_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___051962_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___060397_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176492_ = ((IData)(vlSelfRef.scalerv_core__DOT___382877___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___382876___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___176490_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___060397_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___060393_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___122713_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___092680_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___093630_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___105892_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___318590___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___092736_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___092680_));
    vlSelfRef.scalerv_core__DOT___107430_ = ((IData)(vlSelfRef.scalerv_core__DOT___092624_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___092736_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___106897_)));
    vlSelfRef.scalerv_core__DOT___123691_ = ((IData)(vlSelfRef.scalerv_core__DOT___318590___DOT__int_fwire_1) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___092680_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092736_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___105894_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___092680_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___105833_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___105893_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___080942_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___080352_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___080941_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___080352_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___080941_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107388_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___092439_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___107387_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___092439_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107387_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___120020_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___092624_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106897_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___092624_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106897_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___109553_ = ((IData)(vlSelfRef.scalerv_core__DOT___092624_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___105892_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___106897_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_341 = ((IData)(vlSelfRef.scalerv_core__DOT___105893_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___106897_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6054 = (1U & ((~ 
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046306_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT__net43927) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___149851_)))) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016500_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___150194_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6065 = (1U & ((
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net43927)) 
                                                   & (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___020502_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___149851_)) 
                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___020502_) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___028234_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___351128___DOT__int_fwire_1) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___080107_) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___028234_))))))) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150194_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___016529_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150042_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___149848_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___150041_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___149848_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___016510_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___150039_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___150041_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150039_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___016510_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___229708_ = (((((((~ (IData)(vlSelfRef.scalerv_core__DOT___012902_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___054501_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054501_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___012902_))) 
                                                | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012901_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___050922_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050922_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___012901_))) 
                                                    | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___012900_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___044018_)) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044018_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___012900_))) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___044019_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___249384___DOT__int_fwire_0))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___050923_))) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___054502_)) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___051700_) 
                                                 | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012903_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___054496_)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054496_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___012903_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___229707_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___257042___DOT__int_fwire_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___060640_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___012859_)) 
           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___049128_)) 
                | (IData)(vlSelfRef.scalerv_core__DOT___012858_)) 
               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___047651_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___012857_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___043248_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___012856_)) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___046898_)) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___012855_)) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___053004_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___012854_)) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___059501_)) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___012853_)) 
                                   & ((IData)(vlSelfRef.scalerv_core__DOT___257035___DOT__int_fwire_0) 
                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012853_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___059501_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059501_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___012853_))))) 
                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012854_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___053004_)) 
                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053004_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___012854_))))) 
                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012855_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___046898_)) 
                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046898_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___012855_))))) 
                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012856_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___043248_)) 
                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043248_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___012856_))))) 
                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012857_)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___047651_)) 
                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047651_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___012857_))))) 
                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012858_)) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___049128_)) 
                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049128_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___012858_))))) 
              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012859_)) 
                  & (IData)(vlSelfRef.scalerv_core__DOT___060640_)) 
                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060640_)) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___012859_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___226366_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029424_)) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___011801_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___057806_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___226365_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___011801_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___029424_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011801_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___057806_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___029454_)));
    vlSelfRef.scalerv_core__DOT___245941___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029453_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___226365_));
    vlSelfRef.scalerv_core__DOT___245941___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___057806_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___226365_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___245917___DOT__int_fwire_0 
        = ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___011781_)) 
               & (IData)(vlSelfRef.scalerv_core__DOT___029461_)) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029461_)) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___011781_))) 
             | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011780_)) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___029433_)) 
                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029433_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___011780_))) 
                 | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011779_)) 
                       & (IData)(vlSelfRef.scalerv_core__DOT___056099_)) 
                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___056099_)) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___011779_))) 
                     | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011778_)) 
                           & (IData)(vlSelfRef.scalerv_core__DOT___029464_)) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029464_)) 
                             & (IData)(vlSelfRef.scalerv_core__DOT___011778_))) 
                         | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011777_)) 
                               & (IData)(vlSelfRef.scalerv_core__DOT___029436_)) 
                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029436_)) 
                                 & (IData)(vlSelfRef.scalerv_core__DOT___011777_))) 
                             | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011776_)) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___032074_)) 
                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032074_)) 
                                     & (IData)(vlSelfRef.scalerv_core__DOT___011776_))) 
                                 | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011775_)) 
                                       & (IData)(vlSelfRef.scalerv_core__DOT___034481_)) 
                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034481_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___011775_))) 
                                     | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011774_)) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___039808_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039808_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___011774_))) 
                                         | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011773_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___032086_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032086_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___011773_))) 
                                             | (~ (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___056105_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___042780_))))) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___032087_))) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___039809_))) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___034482_))) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___032075_))) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___029437_))) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___029465_))) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___056100_))) 
                & (IData)(vlSelfRef.scalerv_core__DOT___029434_))) 
            & (IData)(vlSelfRef.scalerv_core__DOT___029462_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056097_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___245932___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___056088_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___011794_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029455_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___011793_)) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029427_)) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___011792_)) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___056093_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___011791_)) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029458_)) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___011790_)) 
                                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029430_)) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___011789_)) 
                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___032015_)) 
                                           | (IData)(vlSelfRef.scalerv_core__DOT___011788_)) 
                                          | (IData)(vlSelfRef.scalerv_core__DOT___029432_))) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___029460_))) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___056095_))) 
                              | (IData)(vlSelfRef.scalerv_core__DOT___029429_))) 
                          | (IData)(vlSelfRef.scalerv_core__DOT___029457_))) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___056090_))) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___031149_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031147_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___011795_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___226360_ = ((((~ (IData)(vlSelfRef.scalerv_core__DOT___032006_)) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___011796_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___029723_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___029722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___250398___DOT__int_fwire_0 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___044210_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___011749_)) 
                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___055575_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___011748_)) 
                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___060040_)) 
                          | (IData)(vlSelfRef.scalerv_core__DOT___011747_)) 
                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___059839_)) 
                              | (IData)(vlSelfRef.scalerv_core__DOT___011746_)) 
                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___052722_)) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___011745_)) 
                                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029486_)) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___011744_)) 
                                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031007_)) 
                                          | (IData)(vlSelfRef.scalerv_core__DOT___011743_)) 
                                         & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___042764_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___144294_))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011743_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031007_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031007_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011743_))))) 
                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011744_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___029486_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029486_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___011744_))))) 
                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011745_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___052722_)) 
                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___052722_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___011745_))))) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011746_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___059839_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059839_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___011746_))))) 
                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011747_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___060040_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060040_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___011747_))))) 
                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011748_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___055575_)) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055575_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___011748_))))) 
                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011749_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___044210_)) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044210_)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___011749_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060045_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011760_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___060043_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060043_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011760_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060036_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011761_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___060034_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060034_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011761_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___055613_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011764_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___055611_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055611_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011764_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045641_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011762_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___045639_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045639_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011762_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037195_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011763_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___037193_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037193_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011763_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___056464_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011765_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___056462_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___056462_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011765_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048756_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011759_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048754_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048754_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011759_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___250425___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016558_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___057816_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___001200_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057818_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___001200_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___057816_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057816_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___001200_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050330_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___050329_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011768_)));
    vlSelfRef.scalerv_core__DOT___050331_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011768_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___050329_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050329_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011768_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047923_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047922_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011771_)));
    vlSelfRef.scalerv_core__DOT___047924_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011771_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___047922_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___047922_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011771_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044901_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___044900_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011772_)));
    vlSelfRef.scalerv_core__DOT___044902_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011772_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044900_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044900_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011772_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046387_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046386_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011770_)));
    vlSelfRef.scalerv_core__DOT___046388_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011770_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046386_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046386_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011770_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___048731_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___048730_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011769_)));
    vlSelfRef.scalerv_core__DOT___048732_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011769_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___048730_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048730_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011769_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045465_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045464_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011767_)));
    vlSelfRef.scalerv_core__DOT___045466_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___011767_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___045464_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045464_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___011767_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___030121_;
    scalerv_core__DOT___030121_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032569_;
    scalerv_core__DOT___032569_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032570_;
    scalerv_core__DOT___032570_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037458_;
    scalerv_core__DOT___037458_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038178_;
    scalerv_core__DOT___038178_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038179_;
    scalerv_core__DOT___038179_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038855_;
    scalerv_core__DOT___038855_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039502_;
    scalerv_core__DOT___039502_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039517_;
    scalerv_core__DOT___039517_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039518_;
    scalerv_core__DOT___039518_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040069_;
    scalerv_core__DOT___040069_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040070_;
    scalerv_core__DOT___040070_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042523_;
    scalerv_core__DOT___042523_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042524_;
    scalerv_core__DOT___042524_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046034_;
    scalerv_core__DOT___046034_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046575_;
    scalerv_core__DOT___046575_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048498_;
    scalerv_core__DOT___048498_ = 0;
    CData/*0:0*/ scalerv_core__DOT___049011_;
    scalerv_core__DOT___049011_ = 0;
    CData/*0:0*/ scalerv_core__DOT___049012_;
    scalerv_core__DOT___049012_ = 0;
    CData/*0:0*/ scalerv_core__DOT___051412_;
    scalerv_core__DOT___051412_ = 0;
    CData/*0:0*/ scalerv_core__DOT___051413_;
    scalerv_core__DOT___051413_ = 0;
    CData/*0:0*/ scalerv_core__DOT___051697_;
    scalerv_core__DOT___051697_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053860_;
    scalerv_core__DOT___053860_ = 0;
    CData/*0:0*/ scalerv_core__DOT___053861_;
    scalerv_core__DOT___053861_ = 0;
    CData/*0:0*/ scalerv_core__DOT___054364_;
    scalerv_core__DOT___054364_ = 0;
    CData/*0:0*/ scalerv_core__DOT___054365_;
    scalerv_core__DOT___054365_ = 0;
    CData/*0:0*/ scalerv_core__DOT___054907_;
    scalerv_core__DOT___054907_ = 0;
    CData/*0:0*/ scalerv_core__DOT___054908_;
    scalerv_core__DOT___054908_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055096_;
    scalerv_core__DOT___055096_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055097_;
    scalerv_core__DOT___055097_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055475_;
    scalerv_core__DOT___055475_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055533_;
    scalerv_core__DOT___055533_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055534_;
    scalerv_core__DOT___055534_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055675_;
    scalerv_core__DOT___055675_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055676_;
    scalerv_core__DOT___055676_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055687_;
    scalerv_core__DOT___055687_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055688_;
    scalerv_core__DOT___055688_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058163_;
    scalerv_core__DOT___058163_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058164_;
    scalerv_core__DOT___058164_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058994_;
    scalerv_core__DOT___058994_ = 0;
    CData/*0:0*/ scalerv_core__DOT___090738_;
    scalerv_core__DOT___090738_ = 0;
    CData/*0:0*/ scalerv_core__DOT___090739_;
    scalerv_core__DOT___090739_ = 0;
    CData/*0:0*/ scalerv_core__DOT___092226_;
    scalerv_core__DOT___092226_ = 0;
    CData/*0:0*/ scalerv_core__DOT___092227_;
    scalerv_core__DOT___092227_ = 0;
    CData/*0:0*/ scalerv_core__DOT___112730_;
    scalerv_core__DOT___112730_ = 0;
    CData/*0:0*/ scalerv_core__DOT___115711_;
    scalerv_core__DOT___115711_ = 0;
    CData/*0:0*/ scalerv_core__DOT___116423_;
    scalerv_core__DOT___116423_ = 0;
    CData/*0:0*/ scalerv_core__DOT___117736_;
    scalerv_core__DOT___117736_ = 0;
    CData/*0:0*/ scalerv_core__DOT___117815_;
    scalerv_core__DOT___117815_ = 0;
    CData/*0:0*/ scalerv_core__DOT___118282_;
    scalerv_core__DOT___118282_ = 0;
    CData/*0:0*/ scalerv_core__DOT___121061_;
    scalerv_core__DOT___121061_ = 0;
    CData/*0:0*/ scalerv_core__DOT___121776_;
    scalerv_core__DOT___121776_ = 0;
    CData/*0:0*/ scalerv_core__DOT___128675_;
    scalerv_core__DOT___128675_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230303_;
    scalerv_core__DOT___230303_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230305_;
    scalerv_core__DOT___230305_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230308_;
    scalerv_core__DOT___230308_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230309_;
    scalerv_core__DOT___230309_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230310_;
    scalerv_core__DOT___230310_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230311_;
    scalerv_core__DOT___230311_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230334_;
    scalerv_core__DOT___230334_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230335_;
    scalerv_core__DOT___230335_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230342_;
    scalerv_core__DOT___230342_ = 0;
    CData/*0:0*/ scalerv_core__DOT___234654_;
    scalerv_core__DOT___234654_ = 0;
    CData/*0:0*/ scalerv_core__DOT___236619_;
    scalerv_core__DOT___236619_ = 0;
    CData/*0:0*/ scalerv_core__DOT___236620_;
    scalerv_core__DOT___236620_ = 0;
    CData/*0:0*/ scalerv_core__DOT___237079_;
    scalerv_core__DOT___237079_ = 0;
    CData/*0:0*/ scalerv_core__DOT___250021___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___250021___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___250025___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___250025___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___250032___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___250032___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___250101___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___250101___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___252864___DOT__int_fwire_1;
    scalerv_core__DOT___252864___DOT__int_fwire_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___252864___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___252864___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___253580___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___253580___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___268654___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___268654___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___268904___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___268904___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___269074___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___269074___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___277804___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___277804___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1318;
    __VdfgRegularize_hd87f99a1_1_1318 = 0;
    // Body
    scalerv_core__DOT___054907_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___054905_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___054906_))));
    scalerv_core__DOT___054908_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___054905_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___054906_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054905_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___054906_)))));
    scalerv_core__DOT___038178_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038176_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___038177_))));
    scalerv_core__DOT___038179_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___038176_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___038177_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038176_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___038177_)))));
    scalerv_core__DOT___032569_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032567_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___032568_))));
    scalerv_core__DOT___032570_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032567_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032568_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032567_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032568_)))));
    scalerv_core__DOT___042523_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042522_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___236673_)));
    scalerv_core__DOT___042524_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236673_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___042522_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042522_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___236673_)));
    scalerv_core__DOT___049011_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___049010_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___233992_)));
    scalerv_core__DOT___049012_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___233992_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___049010_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049010_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___233992_)));
    scalerv_core__DOT___053860_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053858_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___053859_))));
    scalerv_core__DOT___053861_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___053858_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___053859_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053858_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___053859_)))));
    scalerv_core__DOT___048498_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___048495_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___048496_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048495_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___048496_)))));
    scalerv_core__DOT___046034_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046031_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046032_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046031_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046032_)))));
    scalerv_core__DOT___058163_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058162_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___092229_)));
    scalerv_core__DOT___058164_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092229_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___058162_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058162_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___092229_)));
    scalerv_core__DOT___030121_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___030118_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___030119_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030118_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___030119_)))));
    scalerv_core__DOT___051697_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___091804_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___051695_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051695_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___091804_)));
    scalerv_core__DOT___055096_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___055094_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___055095_))));
    scalerv_core__DOT___055097_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___055094_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___055095_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055094_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___055095_)))));
    scalerv_core__DOT___055533_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___055531_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___055532_))));
    scalerv_core__DOT___055534_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___055531_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___055532_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055531_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___055532_)))));
    scalerv_core__DOT___037458_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___234025_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___037456_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037456_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___234025_)));
    scalerv_core__DOT___055687_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___055685_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___055686_))));
    scalerv_core__DOT___055688_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___055685_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___055686_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055685_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___055686_)))));
    scalerv_core__DOT___038855_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___233948_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___038853_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038853_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___233948_)));
    scalerv_core__DOT___040069_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040067_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___040068_))));
    scalerv_core__DOT___040070_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___040067_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___040068_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040067_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___040068_)))));
    scalerv_core__DOT___051412_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___051411_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___233839_)));
    scalerv_core__DOT___051413_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___233839_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___051411_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___051411_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___233839_)));
    scalerv_core__DOT___039502_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098144_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___039500_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039500_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___098144_)));
    scalerv_core__DOT___046575_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236618_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___046573_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046573_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___236618_)));
    scalerv_core__DOT___058994_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___233121_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___058992_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058992_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___233121_)));
    scalerv_core__DOT___055675_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___055673_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___055674_))));
    scalerv_core__DOT___055676_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___055673_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___055674_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055673_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___055674_)))));
    scalerv_core__DOT___039517_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___039516_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___233710_)));
    scalerv_core__DOT___039518_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___233710_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___039516_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039516_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___233710_)));
    scalerv_core__DOT___055475_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___082936_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___055473_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055473_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___082936_)));
    scalerv_core__DOT___054364_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___054362_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___054363_))));
    scalerv_core__DOT___054365_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___054362_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___054363_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054362_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___054363_)))));
    scalerv_core__DOT___250025___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___051695_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___091804_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___038853_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___233948_)) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___040937_)) 
                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___040938_))) 
                          | (IData)(scalerv_core__DOT___038855_))) 
                      | (IData)(scalerv_core__DOT___051697_))) 
                  | (IData)(scalerv_core__DOT___037458_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037456_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___234025_))));
    scalerv_core__DOT___230305_ = (1U & ((IData)(scalerv_core__DOT___037458_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___040937_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___040938_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040937_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___040938_)))) 
                                            | ((IData)(scalerv_core__DOT___038855_) 
                                               | (IData)(scalerv_core__DOT___051697_)))));
    scalerv_core__DOT___250021___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___058992_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___233121_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___030118_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___030119_))) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___036120_)) 
                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___036121_))) 
                          | (IData)(scalerv_core__DOT___030121_))) 
                      | (IData)(scalerv_core__DOT___058994_))) 
                  | (IData)(scalerv_core__DOT___046034_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046031_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___046032_)))));
    scalerv_core__DOT___230303_ = (1U & ((IData)(scalerv_core__DOT___030121_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___036120_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___036121_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036120_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___036121_)))) 
                                            | ((IData)(scalerv_core__DOT___058994_) 
                                               | (IData)(scalerv_core__DOT___046034_)))));
    scalerv_core__DOT___230342_ = (((IData)(scalerv_core__DOT___058164_) 
                                    | (((IData)(scalerv_core__DOT___054908_) 
                                        | (((IData)(scalerv_core__DOT___040070_) 
                                            | (((IData)(scalerv_core__DOT___055688_) 
                                                | (((IData)(scalerv_core__DOT___055534_) 
                                                    | (((IData)(scalerv_core__DOT___055676_) 
                                                        | (((IData)(scalerv_core__DOT___055097_) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040044_)) 
                                                               | (~ (IData)(vlSelfRef.scalerv_core__DOT___040045_)))) 
                                                           & (IData)(scalerv_core__DOT___055096_))) 
                                                       & (IData)(scalerv_core__DOT___055675_))) 
                                                   & (IData)(scalerv_core__DOT___055533_))) 
                                               & (IData)(scalerv_core__DOT___055687_))) 
                                           & (IData)(scalerv_core__DOT___040069_))) 
                                       & (IData)(scalerv_core__DOT___054907_))) 
                                   & (IData)(scalerv_core__DOT___058163_));
    scalerv_core__DOT___230308_ = (1U & ((IData)(scalerv_core__DOT___055676_) 
                                         | ((((IData)(vlSelfRef.scalerv_core__DOT___040044_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___040045_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040044_)) 
                                                & (~ (IData)(vlSelfRef.scalerv_core__DOT___040045_)))) 
                                            | ((IData)(scalerv_core__DOT___055534_) 
                                               | ((IData)(scalerv_core__DOT___055097_) 
                                                  | ((IData)(scalerv_core__DOT___058164_) 
                                                     | ((IData)(scalerv_core__DOT___040070_) 
                                                        | ((IData)(scalerv_core__DOT___055688_) 
                                                           | (IData)(scalerv_core__DOT___054908_)))))))));
    scalerv_core__DOT___230309_ = ((IData)(scalerv_core__DOT___051413_) 
                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___084251_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___049282_)) 
                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049282_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___084251_))) 
                                      | ((IData)(scalerv_core__DOT___039502_) 
                                         | (IData)(scalerv_core__DOT___039518_))));
    scalerv_core__DOT___250032___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___048495_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___048496_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___046573_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___236618_)) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___055473_)) 
                            | (IData)(vlSelfRef.scalerv_core__DOT___082936_)) 
                           & (((~ (IData)(vlSelfRef.scalerv_core__DOT___038153_)) 
                               | (IData)(vlSelfRef.scalerv_core__DOT___085105_)) 
                              | (IData)(scalerv_core__DOT___055475_))) 
                          | (IData)(scalerv_core__DOT___046575_))) 
                      | (IData)(scalerv_core__DOT___048498_))) 
                  | (IData)(scalerv_core__DOT___230309_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___039500_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___098144_))));
    scalerv_core__DOT___230310_ = ((IData)(scalerv_core__DOT___046575_) 
                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___085105_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___038153_)) 
                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038153_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___085105_))) 
                                      | ((IData)(scalerv_core__DOT___055475_) 
                                         | ((IData)(scalerv_core__DOT___048498_) 
                                            | (IData)(scalerv_core__DOT___230309_)))));
    scalerv_core__DOT___230334_ = (((IData)(scalerv_core__DOT___039502_) 
                                    | (((IData)(scalerv_core__DOT___051413_) 
                                        | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___049282_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___084251_)) 
                                            | (IData)(scalerv_core__DOT___039518_)) 
                                           & (IData)(scalerv_core__DOT___039517_))) 
                                       & (IData)(scalerv_core__DOT___051412_))) 
                                   & (IData)(scalerv_core__DOT___250032___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___230311_ = (1U & (((IData)(scalerv_core__DOT___032570_) 
                                          | ((((IData)(vlSelfRef.scalerv_core__DOT___043070_) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___043071_)) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043070_)) 
                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___043071_)))) 
                                             | ((IData)(scalerv_core__DOT___038179_) 
                                                | ((IData)(scalerv_core__DOT___049012_) 
                                                   | (IData)(scalerv_core__DOT___230303_))))) 
                                         | (((IData)(scalerv_core__DOT___054365_) 
                                             | ((IData)(scalerv_core__DOT___053861_) 
                                                | ((IData)(scalerv_core__DOT___042524_) 
                                                   | (IData)(scalerv_core__DOT___230305_)))) 
                                            | ((IData)(scalerv_core__DOT___230308_) 
                                               | (IData)(scalerv_core__DOT___230310_)))));
    scalerv_core__DOT___230335_ = (((IData)(scalerv_core__DOT___230310_) 
                                    | (((IData)(scalerv_core__DOT___230305_) 
                                        | (((IData)(scalerv_core__DOT___230303_) 
                                            | (((IData)(scalerv_core__DOT___042524_) 
                                                | (((IData)(scalerv_core__DOT___053861_) 
                                                    | (((IData)(scalerv_core__DOT___038179_) 
                                                        | (((IData)(scalerv_core__DOT___032570_) 
                                                            | (((IData)(scalerv_core__DOT___054365_) 
                                                                | (((IData)(scalerv_core__DOT___049012_) 
                                                                    | (~ 
                                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___043070_)) 
                                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___043071_))))) 
                                                                   & (IData)(scalerv_core__DOT___049011_))) 
                                                               & (IData)(scalerv_core__DOT___054364_))) 
                                                           & (IData)(scalerv_core__DOT___032569_))) 
                                                       & (IData)(scalerv_core__DOT___038178_))) 
                                                   & (IData)(scalerv_core__DOT___053860_))) 
                                               & (IData)(scalerv_core__DOT___042523_))) 
                                           & (IData)(scalerv_core__DOT___250021___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                       & (IData)(scalerv_core__DOT___250025___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                   & (IData)(scalerv_core__DOT___230334_));
    scalerv_core__DOT___092226_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net44031)) 
                                         | (~ (IData)(scalerv_core__DOT___230311_))));
    vlSelfRef.scalerv_core__DOT___230312_ = ((IData)(vlSelfRef.scalerv_core__DOT__net44031) 
                                             & (IData)(scalerv_core__DOT___230311_));
    scalerv_core__DOT___092227_ = (((IData)(scalerv_core__DOT___230308_) 
                                    | (IData)(scalerv_core__DOT___230335_)) 
                                   & (IData)(scalerv_core__DOT___230342_));
    vlSelfRef.scalerv_core__DOT___230343_ = (1U & (
                                                   (~ (IData)(scalerv_core__DOT___230342_)) 
                                                   | ((~ (IData)(scalerv_core__DOT___230308_)) 
                                                      & (~ (IData)(scalerv_core__DOT___230335_)))));
    scalerv_core__DOT___112730_ = ((IData)(scalerv_core__DOT___092226_) 
                                   | ((IData)(scalerv_core__DOT___092227_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___233992_)));
    scalerv_core__DOT___117815_ = ((IData)(scalerv_core__DOT___092226_) 
                                   | ((IData)(scalerv_core__DOT___092227_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___236673_)));
    scalerv_core__DOT___121061_ = ((IData)(scalerv_core__DOT___092226_) 
                                   | ((IData)(scalerv_core__DOT___092227_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___085105_)));
    scalerv_core__DOT___115711_ = ((IData)(scalerv_core__DOT___092226_) 
                                   | ((IData)(scalerv_core__DOT___092227_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___091804_)));
    scalerv_core__DOT___116423_ = (1U & ((IData)(scalerv_core__DOT___092226_) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055531_)) 
                                            | (IData)(scalerv_core__DOT___092227_))));
    scalerv_core__DOT___118282_ = ((IData)(scalerv_core__DOT___092226_) 
                                   | ((IData)(scalerv_core__DOT___092227_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___234025_)));
    scalerv_core__DOT___121776_ = (1U & ((IData)(scalerv_core__DOT___092226_) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055685_)) 
                                            | (IData)(scalerv_core__DOT___092227_))));
    scalerv_core__DOT___128675_ = ((IData)(scalerv_core__DOT___092226_) 
                                   | ((IData)(scalerv_core__DOT___092227_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___233948_)));
    scalerv_core__DOT___117736_ = ((IData)(scalerv_core__DOT___092226_) 
                                   | ((IData)(scalerv_core__DOT___092227_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___233839_)));
    vlSelfRef.scalerv_core__DOT___230347_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___230312_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___230343_))));
    vlSelfRef.scalerv_core__DOT___230344_ = ((IData)(vlSelfRef.scalerv_core__DOT___230343_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___230312_));
    vlSelfRef.scalerv_core__DOT___037385_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___055674_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230347_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___055673_)))));
    vlSelfRef.scalerv_core__DOT___056010_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___230347_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___055095_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230347_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___055094_)))));
    scalerv_core__DOT___269074___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___230302_));
    vlSelfRef.scalerv_core__DOT___038092_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040068_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230347_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___040067_)))));
    vlSelfRef.scalerv_core__DOT___055998_ = (((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___054906_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___230312_) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___054905_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___230343_))));
    vlSelfRef.scalerv_core__DOT___055994_ = (((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___039500_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___230312_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___230343_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___098144_))));
    scalerv_core__DOT___277804___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___230347_)) 
                  | (~ (((IData)(vlSelfRef.scalerv_core__DOT___082938_) 
                         & (IData)(vlSelfRef.scalerv_core__DOT___092221_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___092223_)))) 
                 & ((IData)(scalerv_core__DOT___092226_) 
                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___092229_)) 
                       | (IData)(scalerv_core__DOT___092227_)))));
    scalerv_core__DOT___268654___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___230347_));
    scalerv_core__DOT___252864___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___230373_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_214 = ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___084705_));
    scalerv_core__DOT___090738_ = ((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___090737_)));
    scalerv_core__DOT___234654_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___230344_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___032567_))));
    vlSelfRef.scalerv_core__DOT___060252_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___049010_)) 
                                             & (IData)(scalerv_core__DOT___112730_));
    vlSelfRef.scalerv_core__DOT___056070_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___042522_)) 
                                             & (IData)(scalerv_core__DOT___117815_));
    vlSelfRef.scalerv_core__DOT___056034_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___038153_)) 
                                             & (IData)(scalerv_core__DOT___121061_));
    scalerv_core__DOT___250101___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___036824_))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_43) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___037474_))));
    scalerv_core__DOT___253580___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___040056_))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_43) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___053932_))));
    scalerv_core__DOT___237079_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___230344_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___054362_))));
    vlSelfRef.scalerv_core__DOT___084710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___230344_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___053858_))));
    vlSelfRef.scalerv_core__DOT___233913_ = (((~ ((IData)(vlSelfRef.scalerv_core__DOT___230302_) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___233906_)))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___233905_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040044_)) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___041311_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___230302_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___230259_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
                                                         & ((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___047235_)))))));
    vlSelfRef.scalerv_core__DOT___036065_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___081360_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___081362_) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
                                                          & ((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___081363_))))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___041319_)))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230347_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___038176_))))));
    vlSelfRef.scalerv_core__DOT___056042_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___051695_)) 
                                             & (IData)(scalerv_core__DOT___115711_));
    vlSelfRef.scalerv_core__DOT___056006_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055532_)) 
                                             & (IData)(scalerv_core__DOT___116423_));
    vlSelfRef.scalerv_core__DOT___056038_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___037456_)) 
                                             & (IData)(scalerv_core__DOT___118282_));
    vlSelfRef.scalerv_core__DOT___055560_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___055686_)) 
                                             & (IData)(scalerv_core__DOT___121776_));
    vlSelfRef.scalerv_core__DOT___056046_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___038853_)) 
                                             & (IData)(scalerv_core__DOT___128675_));
    vlSelfRef.scalerv_core__DOT___082941_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___082936_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___082937_) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___015792_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___226681_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___082938_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___230347_)));
    scalerv_core__DOT___268904___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___042531_))) 
           & ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_43) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___040075_))));
    __VdfgRegularize_hd87f99a1_1_1318 = ((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
                                         | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                            | (IData)(vlSelfRef.scalerv_core__DOT___230397_)));
    vlSelfRef.scalerv_core__DOT___055990_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___051411_)) 
                                             & (IData)(scalerv_core__DOT___117736_));
    vlSelfRef.scalerv_core__DOT___230346_ = ((IData)(vlSelfRef.scalerv_core__DOT___230259_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___230302_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___230344_)));
    vlSelfRef.scalerv_core__DOT___084583_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___230347_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___048495_)))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___084578_) 
                                                           & ((IData)(vlSelfRef.scalerv_core__DOT___084579_) 
                                                              & (((IData)(vlSelfRef.scalerv_core__DOT___015794_) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___233843_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___230347_)))))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.scalerv_core__DOT___015823_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___230397_)) 
                                                          & (IData)(scalerv_core__DOT___269074___DOT____VdfgRegularize_h469bbfae_0_0))))));
    vlSelfRef.scalerv_core__DOT___082917_ = ((IData)(vlSelfRef.scalerv_core__DOT___226654_) 
                                             & (IData)(scalerv_core__DOT___268654___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___056062_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___084512_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___084513_) 
                                                       & (((IData)(vlSelfRef.scalerv_core__DOT___015784_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___233843_)) 
                                                          & (IData)(scalerv_core__DOT___252864___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___040669_)))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230347_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___030118_))))));
    scalerv_core__DOT___252864___DOT__int_fwire_1 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___226654_) 
         & (IData)(scalerv_core__DOT___252864___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___090739_ = (((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___043070_)) 
                                   & (IData)(scalerv_core__DOT___090738_));
    vlSelfRef.scalerv_core__DOT___036843_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___032568_)) 
                                             & (IData)(scalerv_core__DOT___234654_));
    vlSelfRef.scalerv_core__DOT___230400_ = (((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___040937_)) 
                                             & (IData)(scalerv_core__DOT___250101___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___233777_ = (((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___036120_)) 
                                             & (IData)(scalerv_core__DOT___253580___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___053831_ = (((IData)(vlSelfRef.scalerv_core__DOT___237077_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___237074_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___230344_))) 
                                             & (IData)(scalerv_core__DOT___237079_));
    vlSelfRef.scalerv_core__DOT___056074_ = (((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___053859_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___084710_));
    vlSelfRef.scalerv_core__DOT___084474_ = (((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___046031_)) 
                                             & (IData)(scalerv_core__DOT___268904___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___084708_ = ((IData)(vlSelfRef.scalerv_core__DOT___015810_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_1318));
    scalerv_core__DOT___236619_ = ((IData)(vlSelfRef.scalerv_core__DOT___015822_) 
                                   | (IData)(__VdfgRegularize_hd87f99a1_1_1318));
    vlSelfRef.scalerv_core__DOT___084470_ = (((IData)(vlSelfRef.scalerv_core__DOT___084467_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___084469_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___230346_));
    vlSelfRef.scalerv_core__DOT___092231_ = (((IData)(vlSelfRef.scalerv_core__DOT___230346_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___092220_)) 
                                             & (IData)(scalerv_core__DOT___277804___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___056030_ = (((IData)(vlSelfRef.scalerv_core__DOT___082917_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___082935_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___082941_));
    vlSelfRef.scalerv_core__DOT___084255_ = (((IData)(vlSelfRef.scalerv_core__DOT___227345_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___227399_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___082917_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___051555_) 
                                                       & (IData)(scalerv_core__DOT___268654___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___084251_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___230344_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___230302_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___037459_)))));
    vlSelfRef.scalerv_core__DOT___233126_ = (((IData)(vlSelfRef.scalerv_core__DOT___233114_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___233115_) 
                                                 & ((IData)(scalerv_core__DOT___252864___DOT__int_fwire_1) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___041902_) 
                                                       & (IData)(scalerv_core__DOT___252864___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___233121_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___230344_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___230302_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___041892_)))));
    vlSelfRef.scalerv_core__DOT___233713_ = (((IData)(vlSelfRef.scalerv_core__DOT___233707_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___233708_) 
                                                 & ((IData)(scalerv_core__DOT___252864___DOT__int_fwire_1) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___043498_) 
                                                       & (IData)(scalerv_core__DOT___252864___DOT____VdfgRegularize_h469bbfae_0_0))))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___233710_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___230344_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___230302_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___038164_)))));
    vlSelfRef.scalerv_core__DOT___090740_ = (((IData)(vlSelfRef.scalerv_core__DOT___090733_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___090734_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___230302_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___090735_))))) 
                                             & (IData)(scalerv_core__DOT___090739_));
    vlSelfRef.scalerv_core__DOT___056050_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___230400_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230258_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___230346_)))));
    vlSelfRef.scalerv_core__DOT___056066_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___233777_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230346_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___233772_)))));
    scalerv_core__DOT___236620_ = (((IData)(vlSelfRef.scalerv_core__DOT___230347_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___236618_)) 
                                   & (IData)(scalerv_core__DOT___236619_));
    vlSelfRef.scalerv_core__DOT___056054_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___084470_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___084474_))));
    vlSelfRef.scalerv_core__DOT___056026_ = (((IData)(vlSelfRef.scalerv_core__DOT___236611_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___236615_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___230302_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___230344_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___236616_))))) 
                                             & (IData)(scalerv_core__DOT___236620_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___443696___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___080107_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___225827_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___157142_ = ((IData)(vlSelfRef.scalerv_core__DOT___097287_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___148885_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_545)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___148927_ = ((IData)(vlSelfRef.scalerv_core__DOT___148912_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___148926_));
    vlSelfRef.scalerv_core__DOT___148951_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___148912_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___148906_));
    vlSelfRef.scalerv_core__DOT___148913_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___148906_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___148912_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___177462_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___149892_)) 
                                                   | ((~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT___149894_) 
                                                         & (((IData)(vlSelfRef.scalerv_core__DOT___149730_) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___177457_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___150111_))) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT__net43927))) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelfRef.scalerv_core__DOT___149900_)) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.scalerv_core__DOT___001406_) 
                                                              & ((IData)(vlSelfRef.scalerv_core__DOT___016467_) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___150473_)))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149896_ = ((IData)(vlSelfRef.scalerv_core__DOT___149892_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___149730_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___149894_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT__net43927)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8394(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8394\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___157278_ = (((IData)(vlSelfRef.scalerv_core__DOT___155205_) 
                                              & (((~ (IData)(vlSelfRef.scalerv_core__DOT___080093_)) 
                                                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___150151_))) 
                                                 | ((~ 
                                                     (((IData)(vlSelfRef.scalerv_core__DOT___016523_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___149693_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016523_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___149693_))))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___080017_)))) 
                                             | (((((IData)(vlSelfRef.scalerv_core__DOT___080090_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___157275_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___155730_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___155204_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___147741_) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___148926_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___146530_)))));
    vlSelfRef.scalerv_core__DOT___359970___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___155741_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___157278_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8395(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8395\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149019_ = ((IData)(vlSelfRef.scalerv_core__DOT___147741_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___146530_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___148934_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8396(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8396\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_597;
    __VdfgRegularize_hd87f99a1_1_597 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_602;
    __VdfgRegularize_hd87f99a1_1_602 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_609;
    __VdfgRegularize_hd87f99a1_1_609 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_612;
    __VdfgRegularize_hd87f99a1_1_612 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_617;
    __VdfgRegularize_hd87f99a1_1_617 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_618;
    __VdfgRegularize_hd87f99a1_1_618 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_619;
    __VdfgRegularize_hd87f99a1_1_619 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_620;
    __VdfgRegularize_hd87f99a1_1_620 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_622;
    __VdfgRegularize_hd87f99a1_1_622 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_624;
    __VdfgRegularize_hd87f99a1_1_624 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_626;
    __VdfgRegularize_hd87f99a1_1_626 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_627;
    __VdfgRegularize_hd87f99a1_1_627 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_628;
    __VdfgRegularize_hd87f99a1_1_628 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_629;
    __VdfgRegularize_hd87f99a1_1_629 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_631;
    __VdfgRegularize_hd87f99a1_1_631 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_633;
    __VdfgRegularize_hd87f99a1_1_633 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___146531_ = ((IData)(vlSelfRef.scalerv_core__DOT___092317_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___145398_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___144406_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___146530_))));
    vlSelfRef.scalerv_core__DOT___159110_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___096424_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___098004_))));
    vlSelfRef.scalerv_core__DOT___363796___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___096424_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___098004_));
    vlSelfRef.scalerv_core__DOT___284864___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___098004_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___096424_));
    vlSelfRef.scalerv_core__DOT___155206_ = ((IData)(vlSelfRef.scalerv_core__DOT___149964_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___155204_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___155205_)));
    vlSelfRef.scalerv_core__DOT___437590___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001398_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___146531_));
    vlSelfRef.scalerv_core__DOT___155207_ = ((IData)(vlSelfRef.scalerv_core__DOT___155202_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___155206_));
    vlSelfRef.scalerv_core__DOT___155750_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___155202_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___155206_))));
    vlSelfRef.scalerv_core__DOT___158845_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_630) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___155189_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___155207_)));
    __VdfgRegularize_hd87f99a1_1_631 = ((IData)(vlSelfRef.scalerv_core__DOT___080033_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___155207_));
    __VdfgRegularize_hd87f99a1_1_597 = ((IData)(vlSelfRef.scalerv_core__DOT___155207_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___155208_));
    __VdfgRegularize_hd87f99a1_1_609 = ((IData)(vlSelfRef.scalerv_core__DOT___155207_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___157608_));
    __VdfgRegularize_hd87f99a1_1_617 = ((IData)(vlSelfRef.scalerv_core__DOT___155207_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___157823_));
    __VdfgRegularize_hd87f99a1_1_619 = ((IData)(vlSelfRef.scalerv_core__DOT___155207_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___157995_));
    __VdfgRegularize_hd87f99a1_1_622 = ((IData)(vlSelfRef.scalerv_core__DOT___155207_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___158201_));
    __VdfgRegularize_hd87f99a1_1_626 = ((IData)(vlSelfRef.scalerv_core__DOT___155207_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___158375_));
    __VdfgRegularize_hd87f99a1_1_628 = ((IData)(vlSelfRef.scalerv_core__DOT___155207_) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___158555_));
    vlSelfRef.scalerv_core__DOT___158848_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_632) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___080033_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___155750_)));
    __VdfgRegularize_hd87f99a1_1_633 = ((IData)(vlSelfRef.scalerv_core__DOT___155189_) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___155750_));
    __VdfgRegularize_hd87f99a1_1_602 = ((IData)(vlSelfRef.scalerv_core__DOT___155750_) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___155754_));
    __VdfgRegularize_hd87f99a1_1_612 = ((IData)(vlSelfRef.scalerv_core__DOT___155750_) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___157626_));
    __VdfgRegularize_hd87f99a1_1_618 = ((IData)(vlSelfRef.scalerv_core__DOT___155750_) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___157833_));
    __VdfgRegularize_hd87f99a1_1_620 = ((IData)(vlSelfRef.scalerv_core__DOT___155750_) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___158005_));
    __VdfgRegularize_hd87f99a1_1_624 = ((IData)(vlSelfRef.scalerv_core__DOT___155750_) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___158211_));
    __VdfgRegularize_hd87f99a1_1_627 = ((IData)(vlSelfRef.scalerv_core__DOT___155750_) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___158385_));
    __VdfgRegularize_hd87f99a1_1_629 = ((IData)(vlSelfRef.scalerv_core__DOT___155750_) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___158567_));
    vlSelfRef.scalerv_core__DOT___158760_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_630) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_631));
    vlSelfRef.scalerv_core__DOT___158801_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_634) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_631));
    vlSelfRef.scalerv_core__DOT___155215_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_596) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_597));
    vlSelfRef.scalerv_core__DOT___158887_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_615) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_597));
    vlSelfRef.scalerv_core__DOT___158927_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_608) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_597));
    vlSelfRef.scalerv_core__DOT___158967_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_613) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_597));
    vlSelfRef.scalerv_core__DOT___157615_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_608) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_609));
    vlSelfRef.scalerv_core__DOT___157695_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_613) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_609));
    vlSelfRef.scalerv_core__DOT___157740_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_615) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_609));
    vlSelfRef.scalerv_core__DOT___157783_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_596) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_609));
    vlSelfRef.scalerv_core__DOT___157830_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_608) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_617));
    vlSelfRef.scalerv_core__DOT___157873_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_613) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_617));
    vlSelfRef.scalerv_core__DOT___157913_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_615) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_617));
    vlSelfRef.scalerv_core__DOT___157955_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_596) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_617));
    vlSelfRef.scalerv_core__DOT___158002_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_608) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_619));
    vlSelfRef.scalerv_core__DOT___158045_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_613) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_619));
    vlSelfRef.scalerv_core__DOT___158093_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_615) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_619));
    vlSelfRef.scalerv_core__DOT___158161_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_596) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_619));
    vlSelfRef.scalerv_core__DOT___158208_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_608) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_622));
    vlSelfRef.scalerv_core__DOT___158253_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_613) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_622));
    vlSelfRef.scalerv_core__DOT___158293_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_615) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_622));
    vlSelfRef.scalerv_core__DOT___158335_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_596) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_622));
    vlSelfRef.scalerv_core__DOT___158382_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_608) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_626));
    vlSelfRef.scalerv_core__DOT___158425_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_613) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_626));
    vlSelfRef.scalerv_core__DOT___158465_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_615) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_626));
    vlSelfRef.scalerv_core__DOT___158507_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_596) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_626));
    vlSelfRef.scalerv_core__DOT___158562_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_608) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_628));
    vlSelfRef.scalerv_core__DOT___158633_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_613) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_628));
    vlSelfRef.scalerv_core__DOT___158673_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_615) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_628));
    vlSelfRef.scalerv_core__DOT___158713_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_596) 
                                             & (IData)(__VdfgRegularize_hd87f99a1_1_628));
    vlSelfRef.scalerv_core__DOT___158764_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_632) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_633));
    vlSelfRef.scalerv_core__DOT___158804_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_635) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_633));
    vlSelfRef.scalerv_core__DOT___155757_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_193) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_602));
    vlSelfRef.scalerv_core__DOT___158890_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_616) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_602));
    vlSelfRef.scalerv_core__DOT___158930_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_611) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_602));
    vlSelfRef.scalerv_core__DOT___158970_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_614) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_602));
    vlSelfRef.scalerv_core__DOT___157629_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_611) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_612));
    vlSelfRef.scalerv_core__DOT___157700_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_614) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_612));
    vlSelfRef.scalerv_core__DOT___157744_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_616) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_612));
    vlSelfRef.scalerv_core__DOT___157786_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_193) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_612));
    vlSelfRef.scalerv_core__DOT___157836_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_611) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_618));
    vlSelfRef.scalerv_core__DOT___157876_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_614) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_618));
    vlSelfRef.scalerv_core__DOT___157916_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_616) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_618));
    vlSelfRef.scalerv_core__DOT___157958_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_193) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_618));
    vlSelfRef.scalerv_core__DOT___158008_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_611) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_620));
    vlSelfRef.scalerv_core__DOT___158048_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_614) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_620));
    vlSelfRef.scalerv_core__DOT___158098_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_616) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_620));
    vlSelfRef.scalerv_core__DOT___158164_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_193) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_620));
    vlSelfRef.scalerv_core__DOT___158214_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_611) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_624));
    vlSelfRef.scalerv_core__DOT___158256_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_614) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_624));
    vlSelfRef.scalerv_core__DOT___158298_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_616) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_624));
    vlSelfRef.scalerv_core__DOT___158338_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_193) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_624));
    vlSelfRef.scalerv_core__DOT___158388_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_611) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_627));
    vlSelfRef.scalerv_core__DOT___158428_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_614) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_627));
    vlSelfRef.scalerv_core__DOT___158468_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_616) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_627));
    vlSelfRef.scalerv_core__DOT___158510_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_193) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_627));
    vlSelfRef.scalerv_core__DOT___158570_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_611) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_629));
    vlSelfRef.scalerv_core__DOT___158636_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_614) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_629));
    vlSelfRef.scalerv_core__DOT___158676_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_616) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_629));
    vlSelfRef.scalerv_core__DOT___158716_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_193) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_629));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8397(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8397\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146685_ = ((IData)(vlSelfRef.scalerv_core__DOT___097287_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___146530_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___146561_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8398(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8398\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150034_ = ((IData)(vlSelfRef.scalerv_core__DOT___146530_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___149721_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___149711_)));
    vlSelfRef.scalerv_core__DOT___149965_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___149721_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___149964_))));
    vlSelfRef.scalerv_core__DOT___149723_ = ((IData)(vlSelfRef.scalerv_core__DOT___149964_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___149721_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8399(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8399\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___148949_ = ((IData)(vlSelfRef.scalerv_core__DOT___147741_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___146530_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___148887_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8400(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8400\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___148975_ = ((IData)(vlSelfRef.scalerv_core__DOT___147741_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___146530_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___148885_)));
    vlSelfRef.scalerv_core__DOT___148995_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___148882_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___148898_))));
    vlSelfRef.scalerv_core__DOT___149000_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___148882_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___148891_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8401(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8401\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146607_ = ((IData)(vlSelfRef.scalerv_core__DOT___097287_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___146530_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___146567_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8402(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8402\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146640_ = ((IData)(vlSelfRef.scalerv_core__DOT___097287_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___146530_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___146555_)));
    vlSelfRef.scalerv_core__DOT___146671_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146553_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___146569_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8403(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8403\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150477_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___001406_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___150451_))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___098004_)) 
                                                        | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___080086_)) 
                                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_263)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___150459_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___150471_)) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___016467_) 
                                                               & (((~ (IData)(vlSelfRef.scalerv_core__DOT___016466_)) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___098194_)) 
                                                                  | (IData)(vlSelfRef.scalerv_core__DOT___150473_))) 
                                                              | (IData)(vlSelfRef.scalerv_core__DOT___144477_))))) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___150451_)))));
    vlSelfRef.scalerv_core__DOT___351457___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016468_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___150477_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8404(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8404\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___098026_ = (((IData)(vlSelfRef.scalerv_core__DOT___096568_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___098025_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___096568_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___092314_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___098004_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___098025_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___092314_)))));
    vlSelfRef.scalerv_core__DOT___216430_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216423_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216428_)))));
    vlSelfRef.scalerv_core__DOT___216361_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216360_));
    vlSelfRef.scalerv_core__DOT___216437_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216434_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216435_)))));
    vlSelfRef.scalerv_core__DOT___216442_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216439_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216440_)))));
    vlSelfRef.scalerv_core__DOT___216447_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216444_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216445_)))));
    vlSelfRef.scalerv_core__DOT___216451_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216360_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216449_)))));
    vlSelfRef.scalerv_core__DOT___216456_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216453_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216454_)))));
    vlSelfRef.scalerv_core__DOT___216463_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216458_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216461_)))));
    vlSelfRef.scalerv_core__DOT___216468_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216465_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216466_)))));
    vlSelfRef.scalerv_core__DOT___216543_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216478_)));
    vlSelfRef.scalerv_core__DOT___216741_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216652_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216738_)))));
    vlSelfRef.scalerv_core__DOT___216490_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216435_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216488_)))));
    vlSelfRef.scalerv_core__DOT___216497_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216440_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216495_)))));
    vlSelfRef.scalerv_core__DOT___216505_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216445_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216502_)))));
    vlSelfRef.scalerv_core__DOT___216524_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216454_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216522_)))));
    vlSelfRef.scalerv_core__DOT___216530_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216461_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216528_)))));
    vlSelfRef.scalerv_core__DOT___216536_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216466_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216534_)))));
    vlSelfRef.scalerv_core__DOT___216483_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216428_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216478_)))));
    vlSelfRef.scalerv_core__DOT___216750_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216667_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216748_)))));
    vlSelfRef.scalerv_core__DOT___216759_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216677_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216757_)))));
    vlSelfRef.scalerv_core__DOT___216767_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216686_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216765_)))));
    vlSelfRef.scalerv_core__DOT___216775_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216699_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216773_)))));
    vlSelfRef.scalerv_core__DOT___216782_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216709_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216780_)))));
    vlSelfRef.scalerv_core__DOT___216790_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216718_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216788_)))));
    vlSelfRef.scalerv_core__DOT___216798_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216729_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216796_)))));
    vlSelfRef.scalerv_core__DOT___218710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218631_)));
    vlSelfRef.scalerv_core__DOT___218729_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218652_)));
    vlSelfRef.scalerv_core__DOT___218739_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218661_)));
    vlSelfRef.scalerv_core__DOT___218749_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218670_)));
    vlSelfRef.scalerv_core__DOT___218759_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218679_)));
    vlSelfRef.scalerv_core__DOT___218768_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218689_)));
    vlSelfRef.scalerv_core__DOT___218777_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218699_)));
    vlSelfRef.scalerv_core__DOT___216548_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216488_)));
    vlSelfRef.scalerv_core__DOT___216555_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216495_)));
    vlSelfRef.scalerv_core__DOT___216564_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216502_)));
    vlSelfRef.scalerv_core__DOT___216571_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216513_)));
    vlSelfRef.scalerv_core__DOT___216576_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216522_)));
    vlSelfRef.scalerv_core__DOT___216582_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216528_)));
    vlSelfRef.scalerv_core__DOT___216587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216534_)));
    vlSelfRef.scalerv_core__DOT___216654_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216541_)));
    vlSelfRef.scalerv_core__DOT___216668_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216547_)));
    vlSelfRef.scalerv_core__DOT___216678_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216554_)));
    vlSelfRef.scalerv_core__DOT___216687_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216563_)));
    vlSelfRef.scalerv_core__DOT___216710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216575_)));
    vlSelfRef.scalerv_core__DOT___216719_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216581_)));
    vlSelfRef.scalerv_core__DOT___216730_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216586_)));
    vlSelfRef.scalerv_core__DOT___218632_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218560_)));
    vlSelfRef.scalerv_core__DOT___218653_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218578_)));
    vlSelfRef.scalerv_core__DOT___218662_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218586_)));
    vlSelfRef.scalerv_core__DOT___218671_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218594_)));
    vlSelfRef.scalerv_core__DOT___218680_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218603_)));
    vlSelfRef.scalerv_core__DOT___218690_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218612_)));
    vlSelfRef.scalerv_core__DOT___218700_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218620_)));
    vlSelfRef.scalerv_core__DOT___216516_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216449_)));
    vlSelfRef.scalerv_core__DOT___216701_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216570_)));
    vlSelfRef.scalerv_core__DOT___218349_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218264_)));
    vlSelfRef.scalerv_core__DOT___218370_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218286_)));
    vlSelfRef.scalerv_core__DOT___218380_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218297_)));
    vlSelfRef.scalerv_core__DOT___218391_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218307_)));
    vlSelfRef.scalerv_core__DOT___218402_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218317_)));
    vlSelfRef.scalerv_core__DOT___218412_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218327_)));
    vlSelfRef.scalerv_core__DOT___218422_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218338_)));
    vlSelfRef.scalerv_core__DOT___218561_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218476_)));
    vlSelfRef.scalerv_core__DOT___218579_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218497_)));
    vlSelfRef.scalerv_core__DOT___218587_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218507_)));
    vlSelfRef.scalerv_core__DOT___218595_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218517_)));
    vlSelfRef.scalerv_core__DOT___218605_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218528_)));
    vlSelfRef.scalerv_core__DOT___218613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218538_)));
    vlSelfRef.scalerv_core__DOT___218621_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218549_)));
    vlSelfRef.scalerv_core__DOT___216806_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216738_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216804_)))));
    vlSelfRef.scalerv_core__DOT___216815_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216748_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216813_)))));
    vlSelfRef.scalerv_core__DOT___216822_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216757_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216820_)))));
    vlSelfRef.scalerv_core__DOT___216829_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216765_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216827_)))));
    vlSelfRef.scalerv_core__DOT___216850_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216780_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216848_)))));
    vlSelfRef.scalerv_core__DOT___216859_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216788_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216857_)))));
    vlSelfRef.scalerv_core__DOT___216866_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___216796_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___216864_)))));
    vlSelfRef.scalerv_core__DOT___217998_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217918_)));
    vlSelfRef.scalerv_core__DOT___218643_ = ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___218642_));
    vlSelfRef.scalerv_core__DOT___218720_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218642_)));
    vlSelfRef.scalerv_core__DOT___218148_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218026_)));
    vlSelfRef.scalerv_core__DOT___218490_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___218359_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___218488_)))));
    vlSelfRef.scalerv_core__DOT___217841_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217759_)));
    vlSelfRef.scalerv_core__DOT___217229_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217139_)));
    vlSelfRef.scalerv_core__DOT___216875_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216804_)));
    vlSelfRef.scalerv_core__DOT___218199_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218120_)));
    vlSelfRef.scalerv_core__DOT___218477_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218348_)));
    vlSelfRef.scalerv_core__DOT___218498_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218369_)));
    vlSelfRef.scalerv_core__DOT___218508_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218379_)));
    vlSelfRef.scalerv_core__DOT___218518_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218390_)));
    vlSelfRef.scalerv_core__DOT___218529_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218401_)));
    vlSelfRef.scalerv_core__DOT___218539_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218411_)));
    vlSelfRef.scalerv_core__DOT___218550_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218421_)));
    vlSelfRef.scalerv_core__DOT___217061_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216990_)));
    vlSelfRef.scalerv_core__DOT___217140_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217059_)));
    vlSelfRef.scalerv_core__DOT___217153_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217070_)));
    vlSelfRef.scalerv_core__DOT___217163_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217080_)));
    vlSelfRef.scalerv_core__DOT___217174_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217089_)));
    vlSelfRef.scalerv_core__DOT___217196_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217109_)));
    vlSelfRef.scalerv_core__DOT___217205_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217119_)));
    vlSelfRef.scalerv_core__DOT___217215_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217128_)));
    vlSelfRef.scalerv_core__DOT___217575_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217487_)));
    vlSelfRef.scalerv_core__DOT___217792_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217662_)));
    vlSelfRef.scalerv_core__DOT___217831_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217749_)));
    vlSelfRef.scalerv_core__DOT___217850_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217769_)));
    vlSelfRef.scalerv_core__DOT___217860_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217781_)));
    vlSelfRef.scalerv_core__DOT___217870_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217791_)));
    vlSelfRef.scalerv_core__DOT___217881_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217801_)));
    vlSelfRef.scalerv_core__DOT___217891_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217810_)));
    vlSelfRef.scalerv_core__DOT___217901_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217819_)));
    vlSelfRef.scalerv_core__DOT___218110_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217985_)));
    vlSelfRef.scalerv_core__DOT___218121_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217997_)));
    vlSelfRef.scalerv_core__DOT___218130_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218007_)));
    vlSelfRef.scalerv_core__DOT___218139_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218016_)));
    vlSelfRef.scalerv_core__DOT___218157_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218035_)));
    vlSelfRef.scalerv_core__DOT___218166_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218045_)));
    vlSelfRef.scalerv_core__DOT___218175_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218054_)));
    vlSelfRef.scalerv_core__DOT___217365_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217228_)));
    vlSelfRef.scalerv_core__DOT___217377_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217240_)));
    vlSelfRef.scalerv_core__DOT___217387_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217250_)));
    vlSelfRef.scalerv_core__DOT___217396_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217260_)));
    vlSelfRef.scalerv_core__DOT___217417_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217278_)));
    vlSelfRef.scalerv_core__DOT___217426_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217288_)));
    vlSelfRef.scalerv_core__DOT___217435_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217298_)));
    vlSelfRef.scalerv_core__DOT___216840_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216773_)));
    vlSelfRef.scalerv_core__DOT___218265_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218185_)));
    vlSelfRef.scalerv_core__DOT___218278_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218198_)));
    vlSelfRef.scalerv_core__DOT___218287_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218207_)));
    vlSelfRef.scalerv_core__DOT___218298_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218217_)));
    vlSelfRef.scalerv_core__DOT___218308_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218226_)));
    vlSelfRef.scalerv_core__DOT___218318_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218236_)));
    vlSelfRef.scalerv_core__DOT___218328_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218245_)));
    vlSelfRef.scalerv_core__DOT___218339_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218254_)));
    vlSelfRef.scalerv_core__DOT___217532_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217444_)));
    vlSelfRef.scalerv_core__DOT___217543_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217456_)));
    vlSelfRef.scalerv_core__DOT___217554_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217466_)));
    vlSelfRef.scalerv_core__DOT___217565_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217476_)));
    vlSelfRef.scalerv_core__DOT___217586_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217497_)));
    vlSelfRef.scalerv_core__DOT___217596_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217507_)));
    vlSelfRef.scalerv_core__DOT___217606_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217518_)));
    vlSelfRef.scalerv_core__DOT___217619_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217531_)));
    vlSelfRef.scalerv_core__DOT___217631_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217542_)));
    vlSelfRef.scalerv_core__DOT___217642_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217553_)));
    vlSelfRef.scalerv_core__DOT___217653_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217564_)));
    vlSelfRef.scalerv_core__DOT___217663_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217574_)));
    vlSelfRef.scalerv_core__DOT___217674_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217585_)));
    vlSelfRef.scalerv_core__DOT___217685_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217595_)));
    vlSelfRef.scalerv_core__DOT___217695_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217605_)));
    vlSelfRef.scalerv_core__DOT___217750_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217617_)));
    vlSelfRef.scalerv_core__DOT___217760_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217630_)));
    vlSelfRef.scalerv_core__DOT___217770_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217641_)));
    vlSelfRef.scalerv_core__DOT___217782_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217652_)));
    vlSelfRef.scalerv_core__DOT___217802_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217673_)));
    vlSelfRef.scalerv_core__DOT___217811_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217684_)));
    vlSelfRef.scalerv_core__DOT___217820_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217694_)));
    vlSelfRef.scalerv_core__DOT___217185_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217099_)));
    vlSelfRef.scalerv_core__DOT___217241_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217152_)));
    vlSelfRef.scalerv_core__DOT___217251_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217162_)));
    vlSelfRef.scalerv_core__DOT___217261_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217172_)));
    vlSelfRef.scalerv_core__DOT___217270_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217184_)));
    vlSelfRef.scalerv_core__DOT___217279_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217195_)));
    vlSelfRef.scalerv_core__DOT___217289_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217204_)));
    vlSelfRef.scalerv_core__DOT___217299_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217214_)));
    vlSelfRef.scalerv_core__DOT___216992_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216873_)));
    vlSelfRef.scalerv_core__DOT___217002_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216883_)));
    vlSelfRef.scalerv_core__DOT___217010_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216892_)));
    vlSelfRef.scalerv_core__DOT___217019_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216899_)));
    vlSelfRef.scalerv_core__DOT___217038_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216913_)));
    vlSelfRef.scalerv_core__DOT___217045_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216920_)));
    vlSelfRef.scalerv_core__DOT___217052_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216927_)));
    vlSelfRef.scalerv_core__DOT___217406_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217269_)));
    vlSelfRef.scalerv_core__DOT___217446_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217364_)));
    vlSelfRef.scalerv_core__DOT___217457_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217376_)));
    vlSelfRef.scalerv_core__DOT___217467_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217385_)));
    vlSelfRef.scalerv_core__DOT___217477_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217395_)));
    vlSelfRef.scalerv_core__DOT___217488_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217405_)));
    vlSelfRef.scalerv_core__DOT___217498_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217416_)));
    vlSelfRef.scalerv_core__DOT___217508_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217425_)));
    vlSelfRef.scalerv_core__DOT___217519_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217434_)));
    vlSelfRef.scalerv_core__DOT___216884_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216813_)));
    vlSelfRef.scalerv_core__DOT___216893_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216820_)));
    vlSelfRef.scalerv_core__DOT___216900_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216827_)));
    vlSelfRef.scalerv_core__DOT___216907_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216838_)));
    vlSelfRef.scalerv_core__DOT___216914_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216848_)));
    vlSelfRef.scalerv_core__DOT___216921_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216857_)));
    vlSelfRef.scalerv_core__DOT___216928_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216864_)));
    vlSelfRef.scalerv_core__DOT___218570_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218488_)));
    vlSelfRef.scalerv_core__DOT___217029_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___216906_)));
    vlSelfRef.scalerv_core__DOT___217071_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217001_)));
    vlSelfRef.scalerv_core__DOT___217081_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217009_)));
    vlSelfRef.scalerv_core__DOT___217090_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217018_)));
    vlSelfRef.scalerv_core__DOT___217100_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217028_)));
    vlSelfRef.scalerv_core__DOT___217110_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217037_)));
    vlSelfRef.scalerv_core__DOT___217120_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217044_)));
    vlSelfRef.scalerv_core__DOT___217129_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217051_)));
    vlSelfRef.scalerv_core__DOT___217947_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217869_)));
    vlSelfRef.scalerv_core__DOT___218186_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218109_)));
    vlSelfRef.scalerv_core__DOT___218208_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218129_)));
    vlSelfRef.scalerv_core__DOT___218218_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218138_)));
    vlSelfRef.scalerv_core__DOT___218227_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218147_)));
    vlSelfRef.scalerv_core__DOT___218237_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218156_)));
    vlSelfRef.scalerv_core__DOT___218246_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218165_)));
    vlSelfRef.scalerv_core__DOT___218255_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218174_)));
    vlSelfRef.scalerv_core__DOT___217986_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217909_)));
    vlSelfRef.scalerv_core__DOT___218008_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217927_)));
    vlSelfRef.scalerv_core__DOT___218017_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217936_)));
    vlSelfRef.scalerv_core__DOT___218027_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217946_)));
    vlSelfRef.scalerv_core__DOT___218036_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217956_)));
    vlSelfRef.scalerv_core__DOT___218046_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217965_)));
    vlSelfRef.scalerv_core__DOT___218055_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217975_)));
    vlSelfRef.scalerv_core__DOT___217910_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217829_)));
    vlSelfRef.scalerv_core__DOT___217919_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217840_)));
    vlSelfRef.scalerv_core__DOT___217928_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217849_)));
    vlSelfRef.scalerv_core__DOT___217937_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217859_)));
    vlSelfRef.scalerv_core__DOT___217957_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217880_)));
    vlSelfRef.scalerv_core__DOT___217966_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217890_)));
    vlSelfRef.scalerv_core__DOT___217976_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217900_)));
    vlSelfRef.scalerv_core__DOT___218360_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218277_)));
    vlSelfRef.scalerv_core__DOT__u_vlsu__02egen_wide16__02ecmd_end__05b0__05d 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                  & (~ (IData)(vlSelfRef.scalerv_core__DOT___149673_))) 
                 | ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                    & (IData)(vlSelfRef.scalerv_core__DOT___149673_))));
    vlSelfRef.scalerv_core__DOT___058364_ = ((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___149673_));
    vlSelfRef.scalerv_core__DOT___216544_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216541_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216543_));
    vlSelfRef.scalerv_core__DOT___218711_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218709_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218710_));
    vlSelfRef.scalerv_core__DOT___218730_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218728_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218729_));
    vlSelfRef.scalerv_core__DOT___218740_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218738_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218739_));
    vlSelfRef.scalerv_core__DOT___218750_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218748_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218749_));
    vlSelfRef.scalerv_core__DOT___218760_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218758_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218759_));
    vlSelfRef.scalerv_core__DOT___218769_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218767_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218768_));
    vlSelfRef.scalerv_core__DOT___218778_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218776_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218777_));
    vlSelfRef.scalerv_core__DOT___216549_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216547_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216548_));
    vlSelfRef.scalerv_core__DOT___216556_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216554_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216555_));
    vlSelfRef.scalerv_core__DOT___216565_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216563_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216564_));
    vlSelfRef.scalerv_core__DOT___216572_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216570_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216571_));
    vlSelfRef.scalerv_core__DOT___216577_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216575_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216576_));
    vlSelfRef.scalerv_core__DOT___216583_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216581_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216582_));
    vlSelfRef.scalerv_core__DOT___216588_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216586_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216587_));
    vlSelfRef.scalerv_core__DOT___216655_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216652_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216654_));
    vlSelfRef.scalerv_core__DOT___216669_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216667_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216668_));
    vlSelfRef.scalerv_core__DOT___216679_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216677_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216678_));
    vlSelfRef.scalerv_core__DOT___216688_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216686_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216687_));
    vlSelfRef.scalerv_core__DOT___216711_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216709_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216710_));
    vlSelfRef.scalerv_core__DOT___216720_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216718_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216719_));
    vlSelfRef.scalerv_core__DOT___216731_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216729_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216730_));
    vlSelfRef.scalerv_core__DOT___218633_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218631_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218632_));
    vlSelfRef.scalerv_core__DOT___218654_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218652_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218653_));
    vlSelfRef.scalerv_core__DOT___218663_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218661_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218662_));
    vlSelfRef.scalerv_core__DOT___218672_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218670_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218671_));
    vlSelfRef.scalerv_core__DOT___218681_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218679_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218680_));
    vlSelfRef.scalerv_core__DOT___218691_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218689_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218690_));
    vlSelfRef.scalerv_core__DOT___218701_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218699_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218700_));
    vlSelfRef.scalerv_core__DOT___216517_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216513_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216516_));
    vlSelfRef.scalerv_core__DOT___216702_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216699_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216701_));
    vlSelfRef.scalerv_core__DOT___218350_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218348_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218349_));
    vlSelfRef.scalerv_core__DOT___218371_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218369_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218370_));
    vlSelfRef.scalerv_core__DOT___218381_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218379_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218380_));
    vlSelfRef.scalerv_core__DOT___218392_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218390_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218391_));
    vlSelfRef.scalerv_core__DOT___218403_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218401_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218402_));
    vlSelfRef.scalerv_core__DOT___218413_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218411_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218412_));
    vlSelfRef.scalerv_core__DOT___218423_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218421_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218422_));
    vlSelfRef.scalerv_core__DOT___218562_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218560_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218561_));
    vlSelfRef.scalerv_core__DOT___218580_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218578_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218579_));
    vlSelfRef.scalerv_core__DOT___218588_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218586_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218587_));
    vlSelfRef.scalerv_core__DOT___218596_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218594_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218595_));
    vlSelfRef.scalerv_core__DOT___218606_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218603_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218605_));
    vlSelfRef.scalerv_core__DOT___218614_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218612_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218613_));
    vlSelfRef.scalerv_core__DOT___218622_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218620_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218621_));
    vlSelfRef.scalerv_core__DOT___217999_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217997_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217998_));
    vlSelfRef.scalerv_core__DOT___218644_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218569_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218643_));
    vlSelfRef.scalerv_core__DOT___218721_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218719_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218720_));
    vlSelfRef.scalerv_core__DOT___218149_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218147_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218148_));
    vlSelfRef.scalerv_core__DOT___217842_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217840_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217841_));
    vlSelfRef.scalerv_core__DOT___217230_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217228_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217229_));
    vlSelfRef.scalerv_core__DOT___216876_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216873_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216875_));
    vlSelfRef.scalerv_core__DOT___218200_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218198_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218199_));
    vlSelfRef.scalerv_core__DOT___218478_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218476_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218477_));
    vlSelfRef.scalerv_core__DOT___218499_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218497_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218498_));
    vlSelfRef.scalerv_core__DOT___218509_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218507_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218508_));
    vlSelfRef.scalerv_core__DOT___218519_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218517_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218518_));
    vlSelfRef.scalerv_core__DOT___218530_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218528_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218529_));
    vlSelfRef.scalerv_core__DOT___218540_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218538_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218539_));
    vlSelfRef.scalerv_core__DOT___218551_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218549_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218550_));
    vlSelfRef.scalerv_core__DOT___217062_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217059_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217061_));
    vlSelfRef.scalerv_core__DOT___217141_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217139_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217140_));
    vlSelfRef.scalerv_core__DOT___217154_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217152_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217153_));
    vlSelfRef.scalerv_core__DOT___217164_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217162_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217163_));
    vlSelfRef.scalerv_core__DOT___217175_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217172_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217174_));
    vlSelfRef.scalerv_core__DOT___217197_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217195_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217196_));
    vlSelfRef.scalerv_core__DOT___217206_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217204_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217205_));
    vlSelfRef.scalerv_core__DOT___217216_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217214_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217215_));
    vlSelfRef.scalerv_core__DOT___217576_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217574_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217575_));
    vlSelfRef.scalerv_core__DOT___217793_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217791_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217792_));
    vlSelfRef.scalerv_core__DOT___217832_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217829_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217831_));
    vlSelfRef.scalerv_core__DOT___217851_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217849_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217850_));
    vlSelfRef.scalerv_core__DOT___217861_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217859_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217860_));
    vlSelfRef.scalerv_core__DOT___217871_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217869_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217870_));
    vlSelfRef.scalerv_core__DOT___217882_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217880_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217881_));
    vlSelfRef.scalerv_core__DOT___217892_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217890_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217891_));
    vlSelfRef.scalerv_core__DOT___217902_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217900_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217901_));
    vlSelfRef.scalerv_core__DOT___218111_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218109_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218110_));
    vlSelfRef.scalerv_core__DOT___218122_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218120_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218121_));
    vlSelfRef.scalerv_core__DOT___218131_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218129_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218130_));
    vlSelfRef.scalerv_core__DOT___218140_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218138_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218139_));
    vlSelfRef.scalerv_core__DOT___218158_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218156_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218157_));
    vlSelfRef.scalerv_core__DOT___218167_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218165_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218166_));
    vlSelfRef.scalerv_core__DOT___218176_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218174_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218175_));
    vlSelfRef.scalerv_core__DOT___217366_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217364_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217365_));
    vlSelfRef.scalerv_core__DOT___217378_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217376_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217377_));
    vlSelfRef.scalerv_core__DOT___217388_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217385_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217387_));
    vlSelfRef.scalerv_core__DOT___217397_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217395_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217396_));
    vlSelfRef.scalerv_core__DOT___217418_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217416_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217417_));
    vlSelfRef.scalerv_core__DOT___217427_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217425_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217426_));
    vlSelfRef.scalerv_core__DOT___217436_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217434_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217435_));
    vlSelfRef.scalerv_core__DOT___216841_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216838_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216840_));
    vlSelfRef.scalerv_core__DOT___218266_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218264_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218265_));
    vlSelfRef.scalerv_core__DOT___218279_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218277_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218278_));
    vlSelfRef.scalerv_core__DOT___218288_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218286_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218287_));
    vlSelfRef.scalerv_core__DOT___218299_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218297_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218298_));
    vlSelfRef.scalerv_core__DOT___218309_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218307_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218308_));
    vlSelfRef.scalerv_core__DOT___218319_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218317_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218318_));
    vlSelfRef.scalerv_core__DOT___218329_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218327_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218328_));
    vlSelfRef.scalerv_core__DOT___218340_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218338_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218339_));
    vlSelfRef.scalerv_core__DOT___217533_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217531_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217532_));
    vlSelfRef.scalerv_core__DOT___217544_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217542_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217543_));
    vlSelfRef.scalerv_core__DOT___217555_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217553_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217554_));
    vlSelfRef.scalerv_core__DOT___217566_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217564_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217565_));
    vlSelfRef.scalerv_core__DOT___217587_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217585_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217586_));
    vlSelfRef.scalerv_core__DOT___217597_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217595_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217596_));
    vlSelfRef.scalerv_core__DOT___217607_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217605_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217606_));
    vlSelfRef.scalerv_core__DOT___217620_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217617_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217619_));
    vlSelfRef.scalerv_core__DOT___217632_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217630_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217631_));
    vlSelfRef.scalerv_core__DOT___217643_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217641_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217642_));
    vlSelfRef.scalerv_core__DOT___217654_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217652_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217653_));
    vlSelfRef.scalerv_core__DOT___217664_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217662_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217663_));
    vlSelfRef.scalerv_core__DOT___217675_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217673_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217674_));
    vlSelfRef.scalerv_core__DOT___217686_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217684_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217685_));
    vlSelfRef.scalerv_core__DOT___217696_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217694_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217695_));
    vlSelfRef.scalerv_core__DOT___217751_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217749_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217750_));
    vlSelfRef.scalerv_core__DOT___217761_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217759_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217760_));
    vlSelfRef.scalerv_core__DOT___217771_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217769_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217770_));
    vlSelfRef.scalerv_core__DOT___217783_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217781_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217782_));
    vlSelfRef.scalerv_core__DOT___217803_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217801_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217802_));
    vlSelfRef.scalerv_core__DOT___217812_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217810_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217811_));
    vlSelfRef.scalerv_core__DOT___217821_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217819_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217820_));
    vlSelfRef.scalerv_core__DOT___217186_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217184_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217185_));
    vlSelfRef.scalerv_core__DOT___217242_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217240_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217241_));
    vlSelfRef.scalerv_core__DOT___217252_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217250_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217251_));
    vlSelfRef.scalerv_core__DOT___217262_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217260_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217261_));
    vlSelfRef.scalerv_core__DOT___217271_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217269_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217270_));
    vlSelfRef.scalerv_core__DOT___217280_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217278_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217279_));
    vlSelfRef.scalerv_core__DOT___217290_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217288_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217289_));
    vlSelfRef.scalerv_core__DOT___217300_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217298_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217299_));
    vlSelfRef.scalerv_core__DOT___216993_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216990_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216992_));
    vlSelfRef.scalerv_core__DOT___217003_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217001_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217002_));
    vlSelfRef.scalerv_core__DOT___217011_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217009_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217010_));
    vlSelfRef.scalerv_core__DOT___217020_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217018_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217019_));
    vlSelfRef.scalerv_core__DOT___217039_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217037_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217038_));
    vlSelfRef.scalerv_core__DOT___217046_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217044_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217045_));
    vlSelfRef.scalerv_core__DOT___217053_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217051_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217052_));
    vlSelfRef.scalerv_core__DOT___217407_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217405_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217406_));
    vlSelfRef.scalerv_core__DOT___217447_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217444_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217446_));
    vlSelfRef.scalerv_core__DOT___217458_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217456_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217457_));
    vlSelfRef.scalerv_core__DOT___217468_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217466_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217467_));
    vlSelfRef.scalerv_core__DOT___217478_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217476_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217477_));
    vlSelfRef.scalerv_core__DOT___217489_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217487_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217488_));
    vlSelfRef.scalerv_core__DOT___217499_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217497_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217498_));
    vlSelfRef.scalerv_core__DOT___217509_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217507_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217508_));
    vlSelfRef.scalerv_core__DOT___217520_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217518_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217519_));
    vlSelfRef.scalerv_core__DOT___216885_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216883_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216884_));
    vlSelfRef.scalerv_core__DOT___216894_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216892_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216893_));
    vlSelfRef.scalerv_core__DOT___216901_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216899_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216900_));
    vlSelfRef.scalerv_core__DOT___216908_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216906_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216907_));
    vlSelfRef.scalerv_core__DOT___216915_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216913_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216914_));
    vlSelfRef.scalerv_core__DOT___216922_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216920_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216921_));
    vlSelfRef.scalerv_core__DOT___216929_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___216927_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___216928_));
    vlSelfRef.scalerv_core__DOT___218571_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218569_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218570_));
    vlSelfRef.scalerv_core__DOT___217030_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217028_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217029_));
    vlSelfRef.scalerv_core__DOT___217072_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217070_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217071_));
    vlSelfRef.scalerv_core__DOT___217082_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217080_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217081_));
    vlSelfRef.scalerv_core__DOT___217091_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217089_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217090_));
    vlSelfRef.scalerv_core__DOT___217101_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217099_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217100_));
    vlSelfRef.scalerv_core__DOT___217111_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217109_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217110_));
    vlSelfRef.scalerv_core__DOT___217121_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217119_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217120_));
    vlSelfRef.scalerv_core__DOT___217130_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217128_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217129_));
    vlSelfRef.scalerv_core__DOT___217948_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217946_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217947_));
    vlSelfRef.scalerv_core__DOT___218187_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218185_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218186_));
    vlSelfRef.scalerv_core__DOT___218209_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218207_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218208_));
    vlSelfRef.scalerv_core__DOT___218219_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218217_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218218_));
    vlSelfRef.scalerv_core__DOT___218228_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218226_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218227_));
    vlSelfRef.scalerv_core__DOT___218238_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218236_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218237_));
    vlSelfRef.scalerv_core__DOT___218247_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218245_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218246_));
    vlSelfRef.scalerv_core__DOT___218256_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218254_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218255_));
    vlSelfRef.scalerv_core__DOT___217987_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217985_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217986_));
    vlSelfRef.scalerv_core__DOT___218009_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218007_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218008_));
    vlSelfRef.scalerv_core__DOT___218018_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218016_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218017_));
    vlSelfRef.scalerv_core__DOT___218028_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218026_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218027_));
    vlSelfRef.scalerv_core__DOT___218037_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218035_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218036_));
    vlSelfRef.scalerv_core__DOT___218047_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218045_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218046_));
    vlSelfRef.scalerv_core__DOT___218056_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218054_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218055_));
    vlSelfRef.scalerv_core__DOT___217911_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217909_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217910_));
    vlSelfRef.scalerv_core__DOT___217920_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217918_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217919_));
    vlSelfRef.scalerv_core__DOT___217929_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217927_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217928_));
    vlSelfRef.scalerv_core__DOT___217938_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217936_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217937_));
    vlSelfRef.scalerv_core__DOT___217958_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217956_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217957_));
    vlSelfRef.scalerv_core__DOT___217967_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217965_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217966_));
    vlSelfRef.scalerv_core__DOT___217977_ = (((IData)(vlSelfRef.scalerv_core__DOT___098026_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217975_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217976_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8405(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8405\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152702_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015391_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___354849___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8406(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8406\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152710_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015390_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___354849___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8407(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8407\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___220099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001387_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___354849___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8408(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8408\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___161423_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___147743_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___150478_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___058495_));
    vlSelfRef.scalerv_core__DOT___366641___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___012486_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___161423_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8409(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8409\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150484_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___150478_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___150451_) 
                                                      | ((((IData)(vlSelfRef.scalerv_core__DOT__net43900) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___080152_)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016467_)) 
                                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___150473_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___351460___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___150470_)) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.scalerv_core__DOT___149661_) 
                                                                & ((IData)(vlSelfRef.scalerv_core__DOT___149729_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___149786_)))))))));
    vlSelfRef.scalerv_core__DOT___351466___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___016467_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___150484_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8410(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8410\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176486_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___145646_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___146619_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033672_));
    vlSelfRef.scalerv_core__DOT___382870___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011352_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___176486_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8411(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8411\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149009_ = ((IData)(vlSelfRef.scalerv_core__DOT___148882_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___148889_));
    vlSelfRef.scalerv_core__DOT___148897_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___148882_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___148885_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___148896_)))));
    vlSelfRef.scalerv_core__DOT___148952_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___148949_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___148951_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_546 = ((~ (IData)(vlSelfRef.scalerv_core__DOT___148926_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___148949_));
    vlSelfRef.scalerv_core__DOT___365365___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___148897_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___148951_));
    vlSelfRef.scalerv_core__DOT___365509___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___148897_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___148913_));
    vlSelfRef.scalerv_core__DOT___349290___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___148897_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___148927_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8412(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8412\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___148939_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___148882_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___148885_) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___148887_) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148892_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___148935_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___148937_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___148926_))))));
    vlSelfRef.scalerv_core__DOT___161065_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___148976_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___148975_))));
    vlSelfRef.scalerv_core__DOT___161107_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___148906_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___148937_)))) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___148975_))));
    vlSelfRef.scalerv_core__DOT___161024_ = ((IData)(vlSelfRef.scalerv_core__DOT___148937_) 
                                             & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_546));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8413(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8413\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___161386_ = ((IData)(vlSelfRef.scalerv_core__DOT___147743_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___148882_));
    vlSelfRef.scalerv_core__DOT___176459_ = ((IData)(vlSelfRef.scalerv_core__DOT___145646_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146553_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8414(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8414\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___146678_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146568_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___146553_))));
    vlSelfRef.scalerv_core__DOT___146613_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146607_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___146612_))));
    vlSelfRef.scalerv_core__DOT___162445_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146617_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___146607_))));
    vlSelfRef.scalerv_core__DOT___146666_ = ((IData)(vlSelfRef.scalerv_core__DOT___146636_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146640_));
    vlSelfRef.scalerv_core__DOT___146641_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146612_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___146640_))));
    vlSelfRef.scalerv_core__DOT___146659_ = ((IData)(vlSelfRef.scalerv_core__DOT___146626_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___146640_));
    vlSelfRef.scalerv_core__DOT___146657_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146617_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___146640_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8415(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8415\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1278 = (1U 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___146553_) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___146555_) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___146565_)) 
                                                            | (IData)(vlSelfRef.scalerv_core__DOT___146571_)))));
    vlSelfRef.scalerv_core__DOT___146580_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146553_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___146555_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___146571_)))));
    vlSelfRef.scalerv_core__DOT___162484_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146582_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___146607_))));
    vlSelfRef.scalerv_core__DOT___162523_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146593_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___146607_))));
    vlSelfRef.scalerv_core__DOT___162678_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146593_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___146640_))));
    vlSelfRef.scalerv_core__DOT___162190_ = ((IData)(vlSelfRef.scalerv_core__DOT___146551_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1278));
    vlSelfRef.scalerv_core__DOT___146572_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146551_)) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1278)));
    vlSelfRef.scalerv_core__DOT___146594_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___146580_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___146593_))));
    vlSelfRef.scalerv_core__DOT___346842___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___146580_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___146582_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8416(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8416\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150124_ = (((IData)(vlSelfRef.scalerv_core__DOT___149721_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___149910_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___149712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8417(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8417\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150156_ = (((IData)(vlSelfRef.scalerv_core__DOT___149721_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___149908_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___149712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8418(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8418\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150101_ = (((IData)(vlSelfRef.scalerv_core__DOT___149721_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___149911_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___149712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8419(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8419\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150141_ = (((IData)(vlSelfRef.scalerv_core__DOT___149721_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___149909_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___149712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8420(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8420\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150073_ = (((IData)(vlSelfRef.scalerv_core__DOT___149721_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___149913_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___149712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8421(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8421\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___150092_ = (((IData)(vlSelfRef.scalerv_core__DOT___149721_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___149912_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___149712_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8422(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8422\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___119671_;
    scalerv_core__DOT___119671_ = 0;
    CData/*0:0*/ scalerv_core__DOT___382996___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___382996___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___080208_ = ((IData)(vlSelfRef.scalerv_core__DOT___264062___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___264061___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___080202_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___048288_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031642_)));
    vlSelfRef.scalerv_core__DOT___080206_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___031643_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___080191_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031643_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___080191_)))));
    vlSelfRef.scalerv_core__DOT___152668_ = ((IData)(vlSelfRef.scalerv_core__DOT___080117_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080206_));
    scalerv_core__DOT___119671_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___093641_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___080206_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___080206_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___093641_)));
    vlSelfRef.scalerv_core__DOT___107410_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___080206_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___084857_))));
    vlSelfRef.scalerv_core__DOT___119672_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___279548___DOT__int_fwire_2) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___092322_)) 
                                                       & (~ (IData)(scalerv_core__DOT___119671_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___092774_)) 
                                                          | (~ (IData)(scalerv_core__DOT___119671_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___080472_)))));
    scalerv_core__DOT___382996___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___119672_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152668_));
    vlSelfRef.scalerv_core__DOT___176581_ = (((IData)(vlSelfRef.scalerv_core__DOT___080182_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___096421_)) 
                                             & (IData)(scalerv_core__DOT___382996___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8423(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8423\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___354820___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___354820___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___029331_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___092317_)) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.scalerv_core__DOT___084849_) 
                                                        & (((IData)(vlSelfRef.scalerv_core__DOT___080097_) 
                                                            & (((~ (IData)(vlSelfRef.scalerv_core__DOT___080204_)) 
                                                                & (IData)(vlSelfRef.scalerv_core__DOT___080198_)) 
                                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___080198_)) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___080204_)))) 
                                                           | ((~ 
                                                               (((~ (IData)(vlSelfRef.scalerv_core__DOT___080180_)) 
                                                                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___080181_))) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___080180_) 
                                                                   & (IData)(vlSelfRef.scalerv_core__DOT___080181_)))) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___080097_))))) 
                                                       | (((((IData)(vlSelfRef.scalerv_core__DOT___080181_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___111908_)) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___080181_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___111908_)))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___084860_)) 
                                                          | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___080677_)) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___111910_)) 
                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111910_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___080677_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___092322_)))))));
    scalerv_core__DOT___354820___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___152613_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152672_));
    vlSelfRef.scalerv_core__DOT___034450_ = (((IData)(vlSelfRef.scalerv_core__DOT___142639_) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___109107_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___080181_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___152673_ = (((IData)(vlSelfRef.scalerv_core__DOT___149663_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___080677_)) 
                                             & (IData)(scalerv_core__DOT___354820___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8424(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8424\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354827___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015397_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152677_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8425(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8425\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___080193_ = ((IData)(vlSelfRef.scalerv_core__DOT___264063___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___264062___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___080191_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031642_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___049217_)));
    vlSelfRef.scalerv_core__DOT___080209_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___049218_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___080208_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049218_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___080208_)))));
    vlSelfRef.scalerv_core__DOT___152666_ = ((IData)(vlSelfRef.scalerv_core__DOT___080117_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080209_));
    vlSelfRef.scalerv_core__DOT___080210_ = ((IData)(vlSelfRef.scalerv_core__DOT___080206_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080209_));
    vlSelfRef.scalerv_core__DOT___176577_ = (((IData)(vlSelfRef.scalerv_core__DOT___092774_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___080206_) 
                                                  | ((IData)(vlSelfRef.scalerv_core__DOT___080209_) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___110572_))) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___080209_)) 
                                                    | ((~ (IData)(vlSelfRef.scalerv_core__DOT___080206_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___110572_)))))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___080415_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___092322_)));
    vlSelfRef.scalerv_core__DOT___110560_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___080210_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___093641_))));
    vlSelfRef.scalerv_core__DOT___382993___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___176577_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152666_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8426(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8426\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___354817___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___354817___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___354817___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___152613_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___152670_));
    vlSelfRef.scalerv_core__DOT___031832_ = ((((((IData)(vlSelfRef.scalerv_core__DOT___080603_) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___080939_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___084843_)))) 
                                                & ((~ (IData)(vlSelfRef.scalerv_core__DOT___080603_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___080939_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___084843_)))) 
                                               | (IData)(vlSelfRef.scalerv_core__DOT___080153_)) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___084851_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___084863_)) 
                                                 | (((IData)(vlSelfRef.scalerv_core__DOT___084851_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___084869_)) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___084851_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___084872_)) 
                                                       | (((~ (IData)(vlSelfRef.scalerv_core__DOT___084857_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___084863_)) 
                                                          | (((~ (IData)(vlSelfRef.scalerv_core__DOT___084857_)) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___084869_)) 
                                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___084857_)) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___084872_)) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___084859_) 
                                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___084863_) 
                                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___084869_) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___084872_))))))))))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___035552_ = (((IData)(vlSelfRef.scalerv_core__DOT___119452_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___300301___DOT__int_fwire_0) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___080179_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___080156_));
    vlSelfRef.scalerv_core__DOT___152671_ = (((IData)(vlSelfRef.scalerv_core__DOT___149663_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___080603_)) 
                                             & (IData)(scalerv_core__DOT___354817___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8427(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8427\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___354824___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015398_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___152675_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8428(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8428\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444205___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106895_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019130_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8429(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8429\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446292___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024831_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___095151_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8430(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8430\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155910_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___127217_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___155900_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___155909_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8431(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8431\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155516_ = (((IData)(vlSelfRef.scalerv_core__DOT___127217_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___155504_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___155515_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8432(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8432\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156093_ = (((IData)(vlSelfRef.scalerv_core__DOT___127217_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___156084_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___156092_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8433(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8433\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156939_ = (((IData)(vlSelfRef.scalerv_core__DOT___127217_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___156558_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___156938_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8434(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8434\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156767_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___127217_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___156763_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___359447___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8435(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8435\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___157208_ = ((IData)(vlSelfRef.scalerv_core__DOT___155550_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___155308_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___156372_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___155438_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___156371_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8436(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8436\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___156898_ = (((IData)(vlSelfRef.scalerv_core__DOT___127217_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___156448_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___156897_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8437(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8437\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___360070___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___156904_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___155308_) 
              | (IData)(vlSelfRef.scalerv_core__DOT___156666_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8438(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8438\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149861_ = ((IData)(vlSelfRef.scalerv_core__DOT___350738___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___350737___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___149859_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___055159_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___031421_)));
    vlSelfRef.scalerv_core__DOT___150128_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___149934_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031422_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031422_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___149934_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8439(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8439\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152370_ = ((IData)(vlSelfRef.scalerv_core__DOT___354462___DOT__int_fwire_0) 
                                             | ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___046664_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___033646_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___446735___DOT__int_fwire_1)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___036593_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___030005_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___050356_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8440(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8440\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152492_ = ((IData)(vlSelfRef.scalerv_core__DOT___354584___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___047505_) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047786_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___042099_))) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___444576___DOT__int_fwire_2))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___049953_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___034789_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8441(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8441\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___092792_ = ((IData)(vlSelfRef.scalerv_core__DOT___278390___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278389___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___080168_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___055307_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___058108_)));
    vlSelfRef.scalerv_core__DOT___155412_ = (((IData)(vlSelfRef.scalerv_core__DOT___041683_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___157163_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___041684_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___057356_));
    vlSelfRef.scalerv_core__DOT___155461_ = ((IData)(vlSelfRef.scalerv_core__DOT___358130___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___358129___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___155459_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___058565_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___058483_)));
    vlSelfRef.scalerv_core__DOT___092794_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___058109_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___092779_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058109_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___092779_)))));
    vlSelfRef.scalerv_core__DOT___157099_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___057355_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___155412_))));
    vlSelfRef.scalerv_core__DOT___150130_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___080107_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___092794_))));
    vlSelfRef.scalerv_core__DOT___109406_ = ((IData)(vlSelfRef.scalerv_core__DOT___080169_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___092790_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___092794_)));
    vlSelfRef.scalerv_core__DOT___092795_ = ((IData)(vlSelfRef.scalerv_core__DOT___080169_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___092794_));
    vlSelfRef.scalerv_core__DOT___123235_ = ((IData)(vlSelfRef.scalerv_core__DOT___080169_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___080220_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___092794_)));
    vlSelfRef.scalerv_core__DOT___298859___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___084861_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___109406_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___084860_)) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___092794_)) 
              | (~ ((IData)(vlSelfRef.scalerv_core__DOT___080169_) 
                    | ((IData)(vlSelfRef.scalerv_core__DOT___084871_) 
                       | (IData)(vlSelfRef.scalerv_core__DOT___092790_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8442(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8442\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___351066___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___080178_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___150145_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8443(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8443\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___149936_ = ((IData)(vlSelfRef.scalerv_core__DOT___350739___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___350738___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___149934_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031421_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___053203_)));
    vlSelfRef.scalerv_core__DOT___150110_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___053204_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___149861_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___053204_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___149861_)))));
    vlSelfRef.scalerv_core__DOT___359795___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___227655_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___150110_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___080083_));
    vlSelfRef.scalerv_core__DOT___351025___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___080107_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___150110_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8444(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8444\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152401_ = ((IData)(vlSelfRef.scalerv_core__DOT___354432___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___028699_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___050356_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___354462___DOT__int_fwire_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___030003_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8445(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8445\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___042811_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___022539_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___019191_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019191_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___022539_))));
    vlSelfRef.scalerv_core__DOT___042810_ = ((IData)(vlSelfRef.scalerv_core__DOT___022539_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___019191_));
    vlSelfRef.scalerv_core__DOT___354433___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042811_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042810_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8446(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8446\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___152523_ = ((IData)(vlSelfRef.scalerv_core__DOT___354585___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354584___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___019421_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034789_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032104_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8447(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8447\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___057580_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019538_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___026932_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026932_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019538_))));
    vlSelfRef.scalerv_core__DOT___057579_ = ((IData)(vlSelfRef.scalerv_core__DOT___019538_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026932_));
    vlSelfRef.scalerv_core__DOT___354586___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___057580_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___057579_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8448(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8448\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___092781_ = ((IData)(vlSelfRef.scalerv_core__DOT___278391___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278390___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___092779_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___058108_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041597_)));
    vlSelfRef.scalerv_core__DOT___092793_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___041598_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___092792_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041598_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___092792_)))));
    vlSelfRef.scalerv_core__DOT___157102_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___050618_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___156018_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___155461_)))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_264 = ((IData)(vlSelfRef.scalerv_core__DOT___092793_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___092795_));
    vlSelfRef.scalerv_core__DOT___106884_ = ((IData)(vlSelfRef.scalerv_core__DOT___080220_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_264));
    vlSelfRef.scalerv_core__DOT___106902_ = ((IData)(vlSelfRef.scalerv_core__DOT___080184_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_264));
    vlSelfRef.scalerv_core__DOT___092796_ = ((IData)(vlSelfRef.scalerv_core__DOT___092790_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_264));
    vlSelfRef.scalerv_core__DOT___114740_ = ((IData)(vlSelfRef.scalerv_core__DOT___084867_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___092796_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8449(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8449\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___351055___DOT____VdfgRegularize_he7099521_0_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___150137_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016521_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8450(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8450\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___351055___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (((IData)(vlSelfRef.scalerv_core__DOT___149694_) 
                      & (IData)(vlSelfRef.scalerv_core__DOT___149848_)) 
                     | (IData)(vlSelfRef.scalerv_core__DOT___149735_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___150137_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8451(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8451\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___155967_ = (((IData)(vlSelfRef.scalerv_core__DOT___041684_) 
                                              | (((~ (IData)(vlSelfRef.scalerv_core__DOT___001044_)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___155965_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___059784_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___041683_));
    vlSelfRef.scalerv_core__DOT___155998_ = ((IData)(vlSelfRef.scalerv_core__DOT___358129___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___358128___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___155996_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___059785_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___058565_)));
    vlSelfRef.scalerv_core__DOT___446783___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056300_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022341_));
    vlSelfRef.scalerv_core__DOT___445380___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056300_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021501_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8452(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8452\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444898___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___080472_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019164_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8453(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8453\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___444645___DOT__int_fwire_2;
    scalerv_core__DOT___444645___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___444645___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___080603_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___027571_));
    vlSelfRef.scalerv_core__DOT___019827_ = ((IData)(scalerv_core__DOT___444645___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___080603_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027759_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___027759_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027571_))));
    vlSelfRef.scalerv_core__DOT___019828_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___080603_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027571_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027759_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___080603_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027759_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027571_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___080603_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027571_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027759_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027759_) 
                                                      & (IData)(scalerv_core__DOT___444645___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8454(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8454\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___444848___DOT__int_fwire_2;
    scalerv_core__DOT___444848___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___444848___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___080677_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___027760_));
    vlSelfRef.scalerv_core__DOT___020880_ = ((IData)(scalerv_core__DOT___444848___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___080677_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019156_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___019156_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027760_))));
    vlSelfRef.scalerv_core__DOT___020881_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___080677_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027760_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019156_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___080677_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019156_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027760_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___080677_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027760_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019156_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019156_) 
                                                      & (IData)(scalerv_core__DOT___444848___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8455(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8455\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445642___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019586_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___118732_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8456(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8456\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___446245___DOT__int_fwire_2;
    scalerv_core__DOT___446245___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___446245___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___019592_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___112060_));
    vlSelfRef.scalerv_core__DOT___026927_ = ((IData)(scalerv_core__DOT___446245___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019598_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___112060_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019592_))));
    vlSelfRef.scalerv_core__DOT___026928_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___112060_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019592_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019598_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___112060_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019598_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019592_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___112060_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019592_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019598_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019598_) 
                                                      & (IData)(scalerv_core__DOT___446245___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8457(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8457\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___444595___DOT__int_fwire_2;
    scalerv_core__DOT___444595___DOT__int_fwire_2 = 0;
    // Body
    scalerv_core__DOT___444595___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___019599_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___108601_));
    vlSelfRef.scalerv_core__DOT___019531_ = ((IData)(scalerv_core__DOT___444595___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019604_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___108601_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019599_))));
    vlSelfRef.scalerv_core__DOT___019532_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___108601_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019599_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019604_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___108601_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019604_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019599_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___108601_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019599_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019604_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019604_) 
                                                      & (IData)(scalerv_core__DOT___444595___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8458(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8458\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025196_ = ((IData)(vlSelfRef.scalerv_core__DOT___445819___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___057735_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020432_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020432_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020378_))));
    vlSelfRef.scalerv_core__DOT___025197_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___057735_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020378_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020432_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___057735_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020432_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020378_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___057735_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020378_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020432_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020432_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445819___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8459(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8459\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446836___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028045_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028106_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8460(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8460\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027401_ = ((IData)(vlSelfRef.scalerv_core__DOT___446370___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___127207_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028046_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020772_))));
    vlSelfRef.scalerv_core__DOT___027402_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028046_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020772_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___127207_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028046_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___127207_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020772_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028046_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020772_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___127207_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___127207_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446370___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8461(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8461\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___037607_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021077_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___041696_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041696_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021077_))));
    vlSelfRef.scalerv_core__DOT___037606_ = ((IData)(vlSelfRef.scalerv_core__DOT___021077_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041696_));
    vlSelfRef.scalerv_core__DOT___030802_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___037607_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___060132_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___060132_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___037607_))));
    vlSelfRef.scalerv_core__DOT___030801_ = ((IData)(vlSelfRef.scalerv_core__DOT___037607_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___060132_));
    vlSelfRef.scalerv_core__DOT___036850_ = ((IData)(vlSelfRef.scalerv_core__DOT___018140_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030802_));
    vlSelfRef.scalerv_core__DOT___036851_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018140_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___030802_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___030802_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018140_))));
    vlSelfRef.scalerv_core__DOT___056684_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___036851_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___052172_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___052172_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___036851_))));
    vlSelfRef.scalerv_core__DOT___056683_ = ((IData)(vlSelfRef.scalerv_core__DOT___036851_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___052172_));
    vlSelfRef.scalerv_core__DOT___357893___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___056684_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056683_));
    vlSelfRef.scalerv_core__DOT___155814_ = ((IData)(vlSelfRef.scalerv_core__DOT___357893___DOT__int_fwire_1) 
                                             | ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___052173_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037061_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___444253___DOT__int_fwire_2)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___033099_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___056681_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056683_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8462(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8462\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060479_ = ((IData)(vlSelfRef.scalerv_core__DOT___056206_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___058021_));
    vlSelfRef.scalerv_core__DOT___060480_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___056206_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___058021_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___058021_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___056206_))));
    vlSelfRef.scalerv_core__DOT___058823_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026865_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___033572_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___033572_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026865_))));
    vlSelfRef.scalerv_core__DOT___058822_ = ((IData)(vlSelfRef.scalerv_core__DOT___033572_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___026865_));
    vlSelfRef.scalerv_core__DOT___038703_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___038702_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___060480_)));
    vlSelfRef.scalerv_core__DOT___038704_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___060480_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___038702_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038702_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___060480_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8463(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8463\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058825_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029227_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029295_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029295_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029227_))));
    vlSelfRef.scalerv_core__DOT___058824_ = ((IData)(vlSelfRef.scalerv_core__DOT___029295_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029227_));
    vlSelfRef.scalerv_core__DOT___041155_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___058022_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___037606_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___037606_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___058022_))));
    vlSelfRef.scalerv_core__DOT___041154_ = ((IData)(vlSelfRef.scalerv_core__DOT___058022_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___037606_));
    vlSelfRef.scalerv_core__DOT___051311_ = ((IData)(vlSelfRef.scalerv_core__DOT___041155_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030801_));
    vlSelfRef.scalerv_core__DOT___051312_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___041155_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___030801_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___030801_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___041155_))));
    vlSelfRef.scalerv_core__DOT___055743_ = ((IData)(vlSelfRef.scalerv_core__DOT___021076_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___051312_));
    vlSelfRef.scalerv_core__DOT___055744_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021076_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___051312_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___051312_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021076_))));
    vlSelfRef.scalerv_core__DOT___042809_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___055744_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___036850_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___036850_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___055744_))));
    vlSelfRef.scalerv_core__DOT___042808_ = ((IData)(vlSelfRef.scalerv_core__DOT___055744_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___036850_));
    vlSelfRef.scalerv_core__DOT___357894___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___042809_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___042808_));
    vlSelfRef.scalerv_core__DOT___155225_ = ((IData)(vlSelfRef.scalerv_core__DOT___357894___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___357893___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___017565_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___056683_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042808_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8464(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8464\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444695___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019052_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028027_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8465(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8465\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028317_ = ((IData)(vlSelfRef.scalerv_core__DOT___446618___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020461_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___041642_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020393_))));
    vlSelfRef.scalerv_core__DOT___028318_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___041642_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020393_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020461_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___041642_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020461_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020393_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___041642_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020393_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020461_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020461_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446618___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020116_ = ((IData)(vlSelfRef.scalerv_core__DOT___444695___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___127201_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028027_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019052_))));
    vlSelfRef.scalerv_core__DOT___020117_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028027_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019052_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___127201_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028027_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___127201_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019052_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028027_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019052_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___127201_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___127201_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444695___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8466(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8466\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446838___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028026_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028102_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8467(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8467\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021990_ = ((IData)(vlSelfRef.scalerv_core__DOT___445081___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020392_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030160_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020085_))));
    vlSelfRef.scalerv_core__DOT___021991_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030160_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020085_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020392_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030160_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020392_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020085_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030160_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020085_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020392_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020392_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445081___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___029039_ = ((IData)(vlSelfRef.scalerv_core__DOT___446838___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___127200_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028102_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028026_))));
    vlSelfRef.scalerv_core__DOT___029040_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028102_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028026_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___127200_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028102_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___127200_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028026_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028102_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028026_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___127200_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___127200_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446838___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8468(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8468\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444845___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028101_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017483_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8469(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8469\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028415_ = ((IData)(vlSelfRef.scalerv_core__DOT___446648___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020084_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___049652_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022002_))));
    vlSelfRef.scalerv_core__DOT___028416_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___049652_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022002_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020084_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___049652_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020084_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022002_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___049652_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022002_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020084_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020084_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446648___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020866_ = ((IData)(vlSelfRef.scalerv_core__DOT___444845___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___127199_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017483_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028101_))));
    vlSelfRef.scalerv_core__DOT___020867_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017483_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028101_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___127199_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017483_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___127199_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028101_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017483_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028101_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___127199_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___127199_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444845___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8470(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8470\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022485_ = ((IData)(vlSelfRef.scalerv_core__DOT___445188___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022001_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___057824_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020458_))));
    vlSelfRef.scalerv_core__DOT___022486_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___057824_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020458_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022001_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___057824_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022001_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020458_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___057824_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020458_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022001_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022001_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445188___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8471(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8471\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445101___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017482_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028489_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8472(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8472\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445187___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022013_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017167_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8473(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8473\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018119_ = ((IData)(vlSelfRef.scalerv_core__DOT___444345___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020457_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___055614_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021073_))));
    vlSelfRef.scalerv_core__DOT___018120_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___055614_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021073_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020457_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___055614_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020457_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021073_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___055614_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021073_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020457_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020457_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444345___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8474(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8474\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446383___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028488_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027458_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8475(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8475\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041707_ = ((IData)(vlSelfRef.scalerv_core__DOT___029121_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023801_));
    vlSelfRef.scalerv_core__DOT___041708_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029121_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023801_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023801_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029121_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8476(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8476\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024220_ = ((IData)(vlSelfRef.scalerv_core__DOT___445580___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020436_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044970_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020079_))));
    vlSelfRef.scalerv_core__DOT___024221_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044970_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020079_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020436_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044970_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020436_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020079_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044970_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020079_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020436_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020436_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445580___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8477(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8477\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445679___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028085_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023802_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8478(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8478\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016786_ = ((IData)(vlSelfRef.scalerv_core__DOT___444127___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020373_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___054123_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020437_))));
    vlSelfRef.scalerv_core__DOT___016787_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___054123_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020437_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020373_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___054123_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020373_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020437_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___054123_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020437_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020373_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020373_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444127___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8479(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8479\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018080_ = ((IData)(vlSelfRef.scalerv_core__DOT___444339___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021072_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030158_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020388_))));
    vlSelfRef.scalerv_core__DOT___018081_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030158_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020388_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021072_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030158_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021072_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020388_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030158_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020388_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021072_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021072_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444339___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8480(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8480\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446395___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027457_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017611_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8481(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8481\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446153___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028017_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028086_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8482(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8482\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027028_ = ((IData)(vlSelfRef.scalerv_core__DOT___446278___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021715_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___034202_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020374_))));
    vlSelfRef.scalerv_core__DOT___027029_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___034202_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020374_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021715_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___034202_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021715_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020374_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___034202_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020374_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021715_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021715_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446278___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8483(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8483\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446154___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026055_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028018_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8484(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8484\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021986_ = ((IData)(vlSelfRef.scalerv_core__DOT___445080___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022277_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030152_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021716_))));
    vlSelfRef.scalerv_core__DOT___021987_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030152_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021716_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022277_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030152_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022277_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021716_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030152_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021716_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022277_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022277_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445080___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8485(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8485\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024154_ = ((IData)(vlSelfRef.scalerv_core__DOT___445565___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020387_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___050130_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022273_))));
    vlSelfRef.scalerv_core__DOT___024155_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___050130_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022273_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020387_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___050130_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020387_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022273_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___050130_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022273_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020387_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020387_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445565___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8486(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8486\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445482___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017610_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028024_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8487(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8487\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446155___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017758_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026056_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8488(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8488\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021066_ = ((IData)(vlSelfRef.scalerv_core__DOT___444887___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020440_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048816_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022278_))));
    vlSelfRef.scalerv_core__DOT___021067_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048816_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022278_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020440_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048816_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020440_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022278_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048816_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022278_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020440_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020440_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444887___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8489(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8489\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028491_ = ((IData)(vlSelfRef.scalerv_core__DOT___446669___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022272_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048820_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020452_))));
    vlSelfRef.scalerv_core__DOT___028492_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048820_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020452_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022272_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048820_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022272_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020452_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048820_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020452_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022272_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022272_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446669___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8490(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8490\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446152___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028023_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028097_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8491(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8491\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028412_ = ((IData)(vlSelfRef.scalerv_core__DOT___446647___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020451_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___043123_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020666_))));
    vlSelfRef.scalerv_core__DOT___028413_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___043123_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020666_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020451_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___043123_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020451_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020666_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___043123_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020666_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020451_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020451_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446647___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8492(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8492\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446129___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028096_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023605_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8493(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8493\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445681___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019059_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017759_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8494(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8494\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018280_ = ((IData)(vlSelfRef.scalerv_core__DOT___444372___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020074_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___034276_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020441_))));
    vlSelfRef.scalerv_core__DOT___018281_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___034276_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020441_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020074_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___034276_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020074_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020441_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___034276_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020441_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020074_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020074_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444372___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8495(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8495\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018112_ = ((IData)(vlSelfRef.scalerv_core__DOT___444344___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020665_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030156_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020671_))));
    vlSelfRef.scalerv_core__DOT___018113_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030156_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020671_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020665_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030156_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020665_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020671_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030156_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020671_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020665_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020665_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444344___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8496(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8496\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446128___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023604_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026092_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8497(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8497\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028409_ = ((IData)(vlSelfRef.scalerv_core__DOT___446646___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020670_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___048818_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022498_))));
    vlSelfRef.scalerv_core__DOT___028410_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___048818_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022498_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020670_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___048818_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020670_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022498_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___048818_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022498_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020670_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020670_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446646___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8498(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8498\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446021___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026091_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019071_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8499(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8499\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028390_ = ((IData)(vlSelfRef.scalerv_core__DOT___446640___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022497_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044974_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020446_))));
    vlSelfRef.scalerv_core__DOT___028391_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044974_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020446_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022497_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044974_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022497_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020446_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044974_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020446_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022497_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022497_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446640___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8500(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8500\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446020___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019070_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023600_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8501(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8501\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445768___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020158_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019060_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8502(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8502\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029093_ = ((IData)(vlSelfRef.scalerv_core__DOT___446859___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020845_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044972_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020075_))));
    vlSelfRef.scalerv_core__DOT___029094_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044972_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020075_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020845_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044972_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020845_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020075_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044972_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020075_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020845_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020845_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446859___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8503(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8503\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445769___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028088_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020159_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8504(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8504\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028418_ = ((IData)(vlSelfRef.scalerv_core__DOT___446649___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022007_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030154_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020846_))));
    vlSelfRef.scalerv_core__DOT___028419_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030154_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020846_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022007_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030154_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022007_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020846_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030154_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020846_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022007_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022007_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446649___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8505(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8505\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028500_ = ((IData)(vlSelfRef.scalerv_core__DOT___446672___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020445_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___058496_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022008_))));
    vlSelfRef.scalerv_core__DOT___028501_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___058496_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022008_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020445_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___058496_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020445_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022008_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___058496_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022008_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020445_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020445_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446672___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8506(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8506\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445844___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023599_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028021_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8507(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8507\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445843___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028020_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028089_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8508(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8508\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022096_ = ((IData)(vlSelfRef.scalerv_core__DOT___445102___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___092439_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027753_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___027753_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027565_))));
    vlSelfRef.scalerv_core__DOT___022097_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___092439_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027565_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027753_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___092439_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027753_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027565_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___092439_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027565_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027753_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027753_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445102___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8509(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8509\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444528___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___092496_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027754_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8510(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8510\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016684_ = ((IData)(vlSelfRef.scalerv_core__DOT___444107___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016873_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044839_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027136_))));
    vlSelfRef.scalerv_core__DOT___016685_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044839_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027136_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016873_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044839_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016873_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027136_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044839_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027136_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016873_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016873_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444107___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8511(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8511\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019519_ = ((IData)(vlSelfRef.scalerv_core__DOT___444593___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019614_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___113564_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027912_))));
    vlSelfRef.scalerv_core__DOT___019520_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___113564_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027912_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019614_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___113564_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019614_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027912_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___113564_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027912_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019614_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019614_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444593___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8512(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8512\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444594___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019615_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___109282_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8513(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8513\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019618_ = ((IData)(vlSelfRef.scalerv_core__DOT___444609___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028975_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___059810_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016616_))));
    vlSelfRef.scalerv_core__DOT___019619_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___059810_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016616_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028975_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___059810_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028975_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016616_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___059810_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016616_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028975_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028975_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444609___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8514(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8514\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445033___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___089013_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027568_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8515(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8515\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444627___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019625_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___089967_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8516(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8516\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020719_ = ((IData)(vlSelfRef.scalerv_core__DOT___444814___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___080352_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027741_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___027741_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027757_))));
    vlSelfRef.scalerv_core__DOT___020720_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___080352_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027757_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027741_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___080352_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027741_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027757_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___080352_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027757_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027741_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027741_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444814___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8517(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8517\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021526_ = ((IData)(vlSelfRef.scalerv_core__DOT___444986___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___080415_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019163_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___019163_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027742_))));
    vlSelfRef.scalerv_core__DOT___021527_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___080415_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027742_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019163_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___080415_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019163_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027742_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___080415_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027742_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019163_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019163_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444986___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8518(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8518\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023944_ = ((IData)(vlSelfRef.scalerv_core__DOT___445515___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019579_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___113992_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019573_))));
    vlSelfRef.scalerv_core__DOT___023945_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___113992_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019573_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019579_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___113992_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019579_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019573_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___113992_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019573_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019579_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019579_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445515___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8519(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8519\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019208_ = ((IData)(vlSelfRef.scalerv_core__DOT___444532___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019585_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___127370_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019580_))));
    vlSelfRef.scalerv_core__DOT___019209_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___127370_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019580_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019585_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___127370_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019585_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019580_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___127370_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019580_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019585_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019585_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444532___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8520(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8520\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1116 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___056300_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___036217_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1156 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___036217_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___056300_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1157 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___056300_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___036217_));
    vlSelfRef.scalerv_core__DOT___445380___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036217_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056300_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8521(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8521\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446784___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036218_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017658_));
    vlSelfRef.scalerv_core__DOT___446658___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036218_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018127_));
    vlSelfRef.scalerv_core__DOT___028853_ = ((IData)(vlSelfRef.scalerv_core__DOT___446784___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___033571_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017658_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446658___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028854_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017658_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1137)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017658_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1136)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017658_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1129)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___033571_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446784___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028447_ = ((IData)(vlSelfRef.scalerv_core__DOT___446658___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___033571_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018127_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446658___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028448_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018127_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1137)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018127_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1136)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018127_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1129)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___033571_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446658___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___055109_ = ((IData)(vlSelfRef.scalerv_core__DOT___028854_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___058822_));
    vlSelfRef.scalerv_core__DOT___055110_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___028854_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___058822_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___058822_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___028854_))));
    vlSelfRef.scalerv_core__DOT___038005_ = ((IData)(vlSelfRef.scalerv_core__DOT___028448_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___056205_));
    vlSelfRef.scalerv_core__DOT___038006_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___028448_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___056205_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___056205_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___028448_))));
    vlSelfRef.scalerv_core__DOT___043545_ = ((IData)(vlSelfRef.scalerv_core__DOT___043005_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___055110_));
    vlSelfRef.scalerv_core__DOT___043546_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___043005_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___055110_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___055110_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___043005_))));
    vlSelfRef.scalerv_core__DOT___059580_ = ((IData)(vlSelfRef.scalerv_core__DOT___043005_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___038006_));
    vlSelfRef.scalerv_core__DOT___059581_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___038006_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___043005_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___043005_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___038006_))));
    vlSelfRef.scalerv_core__DOT___445061___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___059581_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___060479_));
    vlSelfRef.scalerv_core__DOT___021887_ = ((IData)(vlSelfRef.scalerv_core__DOT___445061___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___038703_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___060479_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___059581_))));
    vlSelfRef.scalerv_core__DOT___021888_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___060479_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___059581_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038703_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___060479_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038703_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___059581_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___060479_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___059581_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___038703_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038703_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445061___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___446165___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021888_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022281_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8522(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8522\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444683___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022400_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021708_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8523(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8523\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018473_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021463_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021707_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___031722_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021463_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031722_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021707_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021463_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021707_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___031722_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031722_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444405___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018472_ = ((IData)(vlSelfRef.scalerv_core__DOT___444405___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___031722_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021463_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021707_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8524(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8524\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027949_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018345_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021462_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017062_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018345_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017062_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021462_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018345_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021462_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017062_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017062_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446513___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027948_ = ((IData)(vlSelfRef.scalerv_core__DOT___446513___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017062_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018345_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021462_))));
    vlSelfRef.scalerv_core__DOT___020317_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024092_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018344_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017116_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024092_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017116_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018344_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024092_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018344_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017116_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017116_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444733___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020316_ = ((IData)(vlSelfRef.scalerv_core__DOT___444733___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017116_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024092_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018344_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1128 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027949_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___018472_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1138 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018472_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027949_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1139 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027949_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018472_));
    vlSelfRef.scalerv_core__DOT___446488___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018472_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027949_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1084 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020317_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027948_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1220 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027948_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020317_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1221 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020317_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027948_));
    vlSelfRef.scalerv_core__DOT___444680___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027948_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020317_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8525(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8525\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445134___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019313_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022389_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8526(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8526\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444394___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021424_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018518_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8527(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8527\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446508___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019106_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019314_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8528(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8528\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444513___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018517_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020657_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8529(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8529\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445183___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020656_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019107_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8530(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8530\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446509___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021428_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021425_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8531(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8531\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444798___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024091_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020062_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8532(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8532\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445072___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016656_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021429_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8533(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8533\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444977___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022392_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016657_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8534(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8534\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444976___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027952_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022393_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8535(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8535\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446510___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028401_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027953_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8536(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8536\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444397___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021061_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028402_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8537(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8537\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444927___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016622_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021062_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8538(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8538\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444879___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021436_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016623_));
    vlSelfRef.scalerv_core__DOT___021030_ = ((IData)(vlSelfRef.scalerv_core__DOT___444879___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020856_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016623_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021436_))));
    vlSelfRef.scalerv_core__DOT___021031_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016623_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021436_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020856_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016623_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020856_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021436_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016623_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021436_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020856_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020856_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444879___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8539(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8539\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446511___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021439_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021437_));
    vlSelfRef.scalerv_core__DOT___027944_ = ((IData)(vlSelfRef.scalerv_core__DOT___446511___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017037_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021437_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021439_))));
    vlSelfRef.scalerv_core__DOT___027945_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021437_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021439_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017037_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021437_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017037_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021439_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021437_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021439_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017037_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017037_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446511___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8540(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8540\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445135___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022388_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020370_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8541(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8541\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444681___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020369_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020715_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8542(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8542\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446507___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020714_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026509_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8543(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8543\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027932_ = ((IData)(vlSelfRef.scalerv_core__DOT___446506___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017025_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021599_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___021599_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026441_))));
    vlSelfRef.scalerv_core__DOT___027933_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017025_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026441_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021599_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017025_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021599_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026441_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017025_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026441_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021599_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021599_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446506___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8544(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8544\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027557_ = ((IData)(vlSelfRef.scalerv_core__DOT___446416___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021745_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___043436_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024347_))));
    vlSelfRef.scalerv_core__DOT___027558_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___043436_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024347_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021745_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___043436_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021745_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024347_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___043436_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024347_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021745_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021745_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446416___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8545(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8545\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019738_ = ((IData)(vlSelfRef.scalerv_core__DOT___444629___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019689_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___058215_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019683_))));
    vlSelfRef.scalerv_core__DOT___019739_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___058215_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019683_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019689_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___058215_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019689_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019683_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___058215_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019683_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019689_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019689_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444629___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8546(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8546\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027747_ = ((IData)(vlSelfRef.scalerv_core__DOT___446460___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024782_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___045564_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021746_))));
    vlSelfRef.scalerv_core__DOT___027748_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___045564_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021746_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024782_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___045564_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024782_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021746_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___045564_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021746_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024782_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024782_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446460___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8547(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8547\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023488_ = ((IData)(vlSelfRef.scalerv_core__DOT___445407___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019696_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___051382_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019690_))));
    vlSelfRef.scalerv_core__DOT___023489_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___051382_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019690_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019696_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___051382_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019696_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019690_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___051382_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019690_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019696_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019696_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445407___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8548(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8548\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016677_ = ((IData)(vlSelfRef.scalerv_core__DOT___444106___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025005_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033147_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024783_))));
    vlSelfRef.scalerv_core__DOT___016678_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033147_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024783_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025005_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033147_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025005_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024783_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033147_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024783_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025005_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025005_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444106___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8549(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8549\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022507_ = ((IData)(vlSelfRef.scalerv_core__DOT___445192___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019703_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___030387_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019697_))));
    vlSelfRef.scalerv_core__DOT___022508_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___030387_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019697_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019703_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___030387_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019703_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019697_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___030387_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019697_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019703_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019703_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445192___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8550(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8550\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027738_ = ((IData)(vlSelfRef.scalerv_core__DOT___446457___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027032_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044842_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024506_))));
    vlSelfRef.scalerv_core__DOT___027739_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044842_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024506_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027032_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044842_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027032_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024506_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044842_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024506_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027032_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027032_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446457___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8551(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8551\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019743_ = ((IData)(vlSelfRef.scalerv_core__DOT___444630___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019769_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___045528_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019716_))));
    vlSelfRef.scalerv_core__DOT___019744_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___045528_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019716_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019769_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___045528_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019769_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019716_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___045528_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019716_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019769_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019769_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444630___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8552(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8552\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027732_ = ((IData)(vlSelfRef.scalerv_core__DOT___446455___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024563_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047027_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027033_))));
    vlSelfRef.scalerv_core__DOT___027733_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047027_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027033_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024563_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047027_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024563_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027033_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047027_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027033_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024563_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024563_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446455___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8553(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8553\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021263_ = ((IData)(vlSelfRef.scalerv_core__DOT___444928___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021652_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___040153_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019770_))));
    vlSelfRef.scalerv_core__DOT___021264_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040153_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019770_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021652_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040153_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021652_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019770_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___040153_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019770_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021652_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021652_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444928___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8554(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8554\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027560_ = ((IData)(vlSelfRef.scalerv_core__DOT___446417___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017422_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___033144_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025006_))));
    vlSelfRef.scalerv_core__DOT___027561_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033144_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025006_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017422_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___033144_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017422_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025006_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___033144_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025006_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017422_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017422_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446417___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8555(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8555\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027750_ = ((IData)(vlSelfRef.scalerv_core__DOT___446461___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024505_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___049489_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017423_))));
    vlSelfRef.scalerv_core__DOT___027751_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___049489_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017423_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024505_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___049489_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024505_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017423_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___049489_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017423_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024505_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024505_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446461___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8556(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8556\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019565_ = ((IData)(vlSelfRef.scalerv_core__DOT___444600___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019709_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___035609_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019704_))));
    vlSelfRef.scalerv_core__DOT___019566_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035609_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019704_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019709_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035609_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019709_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019704_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___035609_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019704_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019709_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019709_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444600___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8557(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8557\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028373_ = ((IData)(vlSelfRef.scalerv_core__DOT___446635___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019715_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___035677_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019710_))));
    vlSelfRef.scalerv_core__DOT___028374_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___035677_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019710_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019715_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___035677_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019715_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019710_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___035677_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019710_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019715_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019715_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446635___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8558(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8558\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039818_ = ((IData)(vlSelfRef.scalerv_core__DOT___025130_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025816_));
    vlSelfRef.scalerv_core__DOT___039819_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025130_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025816_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025816_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025130_))));
    vlSelfRef.scalerv_core__DOT___044389_ = ((IData)(vlSelfRef.scalerv_core__DOT___060185_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___039818_));
    vlSelfRef.scalerv_core__DOT___044390_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___060185_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___039818_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___039818_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___060185_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8559(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8559\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020037_ = ((IData)(vlSelfRef.scalerv_core__DOT___444682___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027983_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021286_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026506_))));
    vlSelfRef.scalerv_core__DOT___020038_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021286_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026506_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027983_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021286_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027983_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026506_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021286_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026506_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027983_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027983_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444682___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8560(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8560\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444493___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028513_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___034126_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8561(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8561\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446667___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028513_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024666_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8562(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8562\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444493___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020273_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028513_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1083 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028513_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___020273_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1222 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020273_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___028513_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1223 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___028513_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020273_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8563(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8563\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446411___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020274_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021600_));
    vlSelfRef.scalerv_core__DOT___028485_ = ((IData)(vlSelfRef.scalerv_core__DOT___446667___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020273_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024666_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444493___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028486_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024666_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1223)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024666_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1222)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024666_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1083)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020273_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446667___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8564(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8564\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024914_ = ((IData)(vlSelfRef.scalerv_core__DOT___445749___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026361_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026467_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021383_))));
    vlSelfRef.scalerv_core__DOT___024915_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026467_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021383_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026361_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026467_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026361_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021383_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026467_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021383_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026361_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026361_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445749___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___058940_ = ((IData)(vlSelfRef.scalerv_core__DOT___058909_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024914_));
    vlSelfRef.scalerv_core__DOT___058941_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___058909_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024914_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024914_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___058909_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8565(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8565\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022477_ = ((IData)(vlSelfRef.scalerv_core__DOT___445185___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026361_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026507_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026508_))));
    vlSelfRef.scalerv_core__DOT___022478_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026507_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026508_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026361_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026507_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026361_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026508_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026507_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026508_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026361_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026361_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445185___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8566(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8566\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019095_ = ((IData)(vlSelfRef.scalerv_core__DOT___444512___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021034_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021384_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021420_))));
    vlSelfRef.scalerv_core__DOT___019096_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021384_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021420_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021034_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021384_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021034_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021420_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021384_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021420_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021034_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021034_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444512___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027934_ = ((IData)(vlSelfRef.scalerv_core__DOT___446507___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021034_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026509_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020714_))));
    vlSelfRef.scalerv_core__DOT___027935_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026509_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020714_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021034_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026509_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021034_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020714_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026509_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020714_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021034_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021034_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446507___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___051487_ = ((IData)(vlSelfRef.scalerv_core__DOT___024915_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___019095_));
    vlSelfRef.scalerv_core__DOT___051488_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024915_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___019095_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019095_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024915_))));
    vlSelfRef.scalerv_core__DOT___444660___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___051487_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___058941_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8567(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8567\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446200___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018220_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026621_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8568(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8568\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445898___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025792_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025246_));
    vlSelfRef.scalerv_core__DOT___019936_ = ((IData)(vlSelfRef.scalerv_core__DOT___444664___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026438_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019358_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026437_))));
    vlSelfRef.scalerv_core__DOT___019937_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019358_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026437_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026438_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019358_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026438_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026437_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019358_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026437_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026438_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026438_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444664___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027503_ = ((IData)(vlSelfRef.scalerv_core__DOT___446398___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019911_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___053219_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022470_))));
    vlSelfRef.scalerv_core__DOT___027504_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___053219_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022470_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019911_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___053219_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019911_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022470_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___053219_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022470_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019911_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019911_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446398___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025550_ = ((IData)(vlSelfRef.scalerv_core__DOT___445898___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019358_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025246_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025792_))));
    vlSelfRef.scalerv_core__DOT___025551_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025246_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025792_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019358_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025246_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019358_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025792_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025246_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025792_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019358_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019358_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445898___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445534___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019937_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027501_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8569(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8569\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444143___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027010_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028404_));
    vlSelfRef.scalerv_core__DOT___016891_ = ((IData)(vlSelfRef.scalerv_core__DOT___444143___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026967_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028404_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027010_))));
    vlSelfRef.scalerv_core__DOT___016892_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028404_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027010_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026967_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028404_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026967_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027010_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028404_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027010_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026967_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026967_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444143___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8570(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8570\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445897___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025245_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029236_));
    vlSelfRef.scalerv_core__DOT___025774_ = ((IData)(vlSelfRef.scalerv_core__DOT___445952___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018175_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026436_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026436_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026435_))));
    vlSelfRef.scalerv_core__DOT___025775_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018175_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026435_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026436_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018175_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026436_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026435_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018175_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026435_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026436_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026436_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445952___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025547_ = ((IData)(vlSelfRef.scalerv_core__DOT___445897___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018175_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029236_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025245_))));
    vlSelfRef.scalerv_core__DOT___025548_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029236_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025245_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018175_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029236_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018175_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025245_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029236_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025245_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018175_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018175_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445897___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445746___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025775_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027497_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8571(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8571\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445911___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029235_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025790_));
    vlSelfRef.scalerv_core__DOT___017154_ = ((IData)(vlSelfRef.scalerv_core__DOT___444188___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026434_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018215_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026431_))));
    vlSelfRef.scalerv_core__DOT___017155_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018215_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026431_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026434_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018215_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026434_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026431_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018215_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026431_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026434_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026434_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444188___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025601_ = ((IData)(vlSelfRef.scalerv_core__DOT___445911___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018215_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025790_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___029235_))));
    vlSelfRef.scalerv_core__DOT___025602_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025790_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029235_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018215_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025790_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018215_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029235_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025790_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029235_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018215_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018215_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445911___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024887_ = ((IData)(vlSelfRef.scalerv_core__DOT___445743___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018214_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017154_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___017154_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027414_))));
    vlSelfRef.scalerv_core__DOT___024888_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018214_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027414_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017154_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018214_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017154_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027414_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018214_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027414_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017154_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017154_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445743___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445744___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017155_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___055461_));
    vlSelfRef.scalerv_core__DOT___044478_ = ((IData)(vlSelfRef.scalerv_core__DOT___024859_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024887_));
    vlSelfRef.scalerv_core__DOT___044479_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024859_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024887_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024887_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024859_))));
    vlSelfRef.scalerv_core__DOT___445271___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024888_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___055460_));
    vlSelfRef.scalerv_core__DOT___045923_ = ((IData)(vlSelfRef.scalerv_core__DOT___044445_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044478_));
    vlSelfRef.scalerv_core__DOT___045924_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___044445_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___044478_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044478_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___044445_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8572(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8572\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017771_ = ((IData)(vlSelfRef.scalerv_core__DOT___444288___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017714_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018607_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027431_))));
    vlSelfRef.scalerv_core__DOT___017772_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018607_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027431_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017714_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018607_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017714_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027431_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018607_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027431_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017714_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017714_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444288___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8573(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8573\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017777_ = ((IData)(vlSelfRef.scalerv_core__DOT___444289___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021867_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027432_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024959_))));
    vlSelfRef.scalerv_core__DOT___017778_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027432_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024959_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021867_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027432_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021867_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024959_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027432_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024959_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021867_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021867_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444289___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8574(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8574\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020924_ = ((IData)(vlSelfRef.scalerv_core__DOT___444857___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018226_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024960_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022731_))));
    vlSelfRef.scalerv_core__DOT___020925_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024960_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022731_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018226_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024960_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018226_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022731_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024960_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022731_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018226_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018226_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444857___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8575(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8575\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017783_ = ((IData)(vlSelfRef.scalerv_core__DOT___444290___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018188_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022732_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022892_))));
    vlSelfRef.scalerv_core__DOT___017784_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022732_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022892_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018188_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022732_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018188_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022892_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022732_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022892_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018188_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018188_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444290___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8576(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8576\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017952_ = ((IData)(vlSelfRef.scalerv_core__DOT___444318___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016950_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022893_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018656_))));
    vlSelfRef.scalerv_core__DOT___017953_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022893_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018656_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016950_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022893_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016950_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018656_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022893_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018656_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016950_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016950_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444318___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8577(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8577\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1079 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020274_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___017876_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1230 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___017876_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020274_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1231 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020274_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___017876_));
    vlSelfRef.scalerv_core__DOT___444343___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017876_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020274_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8578(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8578\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444144___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021004_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026362_));
    vlSelfRef.scalerv_core__DOT___016898_ = ((IData)(vlSelfRef.scalerv_core__DOT___444144___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019112_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026362_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021004_))));
    vlSelfRef.scalerv_core__DOT___016899_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026362_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021004_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019112_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026362_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019112_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021004_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026362_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021004_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019112_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019112_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444144___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8579(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8579\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446378___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025970_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027984_));
    vlSelfRef.scalerv_core__DOT___022437_ = ((IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___020777_)));
    vlSelfRef.scalerv_core__DOT___028325_ = ((IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___020928_)));
    vlSelfRef.scalerv_core__DOT___017719_ = ((IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___021636_)));
    vlSelfRef.scalerv_core__DOT___017678_ = ((IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017847_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019286_))));
    vlSelfRef.scalerv_core__DOT___022438_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020777_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020777_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019286_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020777_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020777_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020992_ = ((IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___017833_)));
    vlSelfRef.scalerv_core__DOT___028326_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020928_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020928_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019286_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020928_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020928_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017720_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021636_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021636_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019286_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021636_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021636_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022430_ = ((IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___020537_)));
    vlSelfRef.scalerv_core__DOT___017679_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017847_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017847_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019286_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017847_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017847_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020993_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017833_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017833_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019286_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017833_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017833_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022431_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020537_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020537_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019286_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020537_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020537_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___444722___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017877_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028607_));
    vlSelfRef.scalerv_core__DOT___027542_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021600_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1231)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021600_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1230)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021600_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1079)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017876_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446411___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027541_ = ((IData)(vlSelfRef.scalerv_core__DOT___446411___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017876_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021600_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444343___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___027428_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027984_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025970_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021003_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027984_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021003_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025970_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027984_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025970_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021003_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021003_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446378___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027427_ = ((IData)(vlSelfRef.scalerv_core__DOT___446378___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021003_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027984_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025970_))));
    vlSelfRef.scalerv_core__DOT___446680___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024571_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022438_));
    vlSelfRef.scalerv_core__DOT___445120___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025033_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028326_));
    vlSelfRef.scalerv_core__DOT___444911___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023250_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017720_));
    vlSelfRef.scalerv_core__DOT___444233___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___029198_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017679_));
    vlSelfRef.scalerv_core__DOT___444220___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025514_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020993_));
    vlSelfRef.scalerv_core__DOT___446342___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027541_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028486_));
    vlSelfRef.scalerv_core__DOT___444275___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016898_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027428_));
    vlSelfRef.scalerv_core__DOT___028523_ = ((IData)(vlSelfRef.scalerv_core__DOT___446680___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025032_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022438_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024571_))));
    vlSelfRef.scalerv_core__DOT___028524_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022438_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024571_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025032_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022438_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025032_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024571_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022438_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024571_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025032_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025032_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446680___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022188_ = ((IData)(vlSelfRef.scalerv_core__DOT___445120___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023249_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028326_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025033_))));
    vlSelfRef.scalerv_core__DOT___022189_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028326_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025033_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023249_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028326_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023249_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025033_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028326_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025033_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023249_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023249_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445120___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021185_ = ((IData)(vlSelfRef.scalerv_core__DOT___444911___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029197_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017720_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023250_))));
    vlSelfRef.scalerv_core__DOT___021186_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017720_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023250_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029197_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017720_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029197_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023250_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017720_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023250_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029197_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029197_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444911___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017435_ = ((IData)(vlSelfRef.scalerv_core__DOT___444233___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025513_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017679_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___029198_))));
    vlSelfRef.scalerv_core__DOT___017436_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017679_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029198_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025513_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017679_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025513_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029198_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017679_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029198_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025513_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025513_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444233___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027296_ = ((IData)(vlSelfRef.scalerv_core__DOT___446342___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017952_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028486_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027541_))));
    vlSelfRef.scalerv_core__DOT___027297_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028486_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027541_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017952_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028486_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017952_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027541_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028486_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027541_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017952_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017952_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446342___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8580(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8580\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1085 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017877_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025969_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1218 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025969_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___017877_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1219 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___017877_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025969_));
    vlSelfRef.scalerv_core__DOT___444722___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025969_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017877_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8581(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8581\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444393___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022164_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020369_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1081 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020369_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___022164_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1226 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___022164_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020369_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1227 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___020369_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022164_));
    vlSelfRef.scalerv_core__DOT___018400_ = ((IData)(vlSelfRef.scalerv_core__DOT___444393___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022164_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021421_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444393___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___020031_ = ((IData)(vlSelfRef.scalerv_core__DOT___444681___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___022164_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020715_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444393___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018401_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021421_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1227)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021421_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1226)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021421_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1081)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022164_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444393___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020032_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020715_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1227)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020715_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1226)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020715_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1081)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022164_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444681___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___055161_ = ((IData)(vlSelfRef.scalerv_core__DOT___019096_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018400_));
    vlSelfRef.scalerv_core__DOT___055162_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019096_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018400_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018400_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019096_))));
    vlSelfRef.scalerv_core__DOT___446364___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___055161_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___051488_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8582(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8582\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018051_ = ((IData)(vlSelfRef.scalerv_core__DOT___444334___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017765_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024425_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017808_))));
    vlSelfRef.scalerv_core__DOT___018052_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017808_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017765_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017765_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017808_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017808_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017765_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017765_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444334___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8583(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8583\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___051475_ = ((IData)(vlSelfRef.scalerv_core__DOT___018202_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___058601_));
    vlSelfRef.scalerv_core__DOT___051476_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018202_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___058601_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___058601_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018202_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8584(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8584\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___058082_ = ((IData)(vlSelfRef.scalerv_core__DOT___019879_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___017936_));
    vlSelfRef.scalerv_core__DOT___058083_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019879_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___017936_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017936_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019879_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8585(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8585\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445929___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019906_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028520_));
    vlSelfRef.scalerv_core__DOT___445919___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019906_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027978_));
    vlSelfRef.scalerv_core__DOT___025667_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019906_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028520_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___046823_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019906_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046823_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028520_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019906_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028520_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___046823_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046823_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445929___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025631_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027978_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019906_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___046823_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027978_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046823_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019906_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027978_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019906_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___046823_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046823_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445919___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8586(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8586\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445919___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046823_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019906_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8587(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8587\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445922___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046824_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018234_));
    vlSelfRef.scalerv_core__DOT___025642_ = ((IData)(vlSelfRef.scalerv_core__DOT___445922___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___058600_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018234_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___046824_))));
    vlSelfRef.scalerv_core__DOT___025643_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018234_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046824_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___058600_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018234_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058600_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046824_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018234_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046824_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___058600_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___058600_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445922___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8588(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8588\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044386_ = ((IData)(vlSelfRef.scalerv_core__DOT___047147_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___060184_));
    vlSelfRef.scalerv_core__DOT___044387_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___047147_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___060184_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___060184_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___047147_))));
    vlSelfRef.scalerv_core__DOT___042693_ = ((IData)(vlSelfRef.scalerv_core__DOT___044318_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044386_));
    vlSelfRef.scalerv_core__DOT___042694_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___044318_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___044386_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044386_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___044318_))));
    vlSelfRef.scalerv_core__DOT___039320_ = ((IData)(vlSelfRef.scalerv_core__DOT___046836_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___042693_));
    vlSelfRef.scalerv_core__DOT___039321_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___046836_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___042693_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042693_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___046836_))));
    vlSelfRef.scalerv_core__DOT___220526_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___039320_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044293_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039320_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___044293_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8589(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8589\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444913___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018600_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018643_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8590(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8590\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444826___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018642_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018700_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8591(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8591\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446374___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026692_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025001_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8592(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8592\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446793___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017031_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028604_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8593(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8593\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444672___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017031_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022224_));
    vlSelfRef.scalerv_core__DOT___019301_ = ((IData)(vlSelfRef.scalerv_core__DOT___444554___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017031_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022223_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022223_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___017864_))));
    vlSelfRef.scalerv_core__DOT___019302_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017031_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017864_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022223_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017031_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022223_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017864_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017031_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017864_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022223_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022223_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444554___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445124___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019301_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027875_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8594(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8594\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445806___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026719_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018227_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8595(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8595\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020320_ = ((IData)(vlSelfRef.scalerv_core__DOT___444732___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017025_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___017024_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027980_)));
    vlSelfRef.scalerv_core__DOT___020321_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017025_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017024_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027980_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017025_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027980_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017024_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017025_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017024_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027980_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027980_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444732___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8596(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8596\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020838_ = ((IData)(vlSelfRef.scalerv_core__DOT___444732___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017025_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___017024_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___017042_)));
    vlSelfRef.scalerv_core__DOT___020839_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017025_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017024_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017042_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017025_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017042_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017024_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017025_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017024_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017042_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017042_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444732___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8597(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8597\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446142___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027931_));
    vlSelfRef.scalerv_core__DOT___026518_ = ((IData)(vlSelfRef.scalerv_core__DOT___446142___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027930_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___027930_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027931_))));
    vlSelfRef.scalerv_core__DOT___026519_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016749_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027931_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027930_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016749_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027930_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027931_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027931_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027930_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027930_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446142___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___220502_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___026519_)));
    vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026518_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8598(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8598\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020253_ = ((IData)(vlSelfRef.scalerv_core__DOT___444551___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017031_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___017859_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027006_)));
    vlSelfRef.scalerv_core__DOT___020254_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017031_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017859_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027006_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017031_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027006_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017859_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017031_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017859_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027006_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027006_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444551___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___444280___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020253_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8599(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8599\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027429_ = ((IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___017842_)));
    vlSelfRef.scalerv_core__DOT___027430_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017842_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017842_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019286_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017842_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017842_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___220513_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___017843_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027429_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___017843_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027429_)))));
    vlSelfRef.scalerv_core__DOT___220503_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___018210_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027430_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___018210_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027430_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8600(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8600\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028713_ = ((IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___017828_)));
    vlSelfRef.scalerv_core__DOT___028714_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017828_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019287_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017828_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019286_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019287_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019286_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017828_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017828_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444272___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8601(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8601\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025135_ = ((IData)(vlSelfRef.scalerv_core__DOT___445803___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026514_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019889_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026439_))));
    vlSelfRef.scalerv_core__DOT___025136_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019889_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026439_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026514_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019889_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026514_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026439_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019889_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026439_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026514_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026514_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445803___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445804___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026515_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019912_));
    vlSelfRef.scalerv_core__DOT___445903___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025264_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025793_));
    vlSelfRef.scalerv_core__DOT___027506_ = ((IData)(vlSelfRef.scalerv_core__DOT___446399___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020580_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022471_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___029042_))));
    vlSelfRef.scalerv_core__DOT___027507_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022471_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029042_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020580_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022471_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020580_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029042_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022471_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029042_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020580_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020580_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446399___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024030_ = ((IData)(vlSelfRef.scalerv_core__DOT___445534___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025135_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027501_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019937_))));
    vlSelfRef.scalerv_core__DOT___024031_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027501_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019937_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025135_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027501_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025135_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019937_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027501_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019937_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025135_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025135_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445534___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445236___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025136_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027504_));
    vlSelfRef.scalerv_core__DOT___025568_ = ((IData)(vlSelfRef.scalerv_core__DOT___445903___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019889_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025793_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025264_))));
    vlSelfRef.scalerv_core__DOT___025569_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025793_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025264_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019889_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025793_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019889_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025264_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025793_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025264_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019889_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019889_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445903___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445616___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024031_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027503_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__8602(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__8602\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445966___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020581_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026603_));
    vlSelfRef.scalerv_core__DOT___017838_ = ((IData)(vlSelfRef.scalerv_core__DOT___444299___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020580_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017555_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017795_))));
    vlSelfRef.scalerv_core__DOT___017839_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017555_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017795_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020580_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017555_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020580_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017795_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017555_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017795_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020580_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020580_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444299___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023521_ = ((IData)(vlSelfRef.scalerv_core__DOT___445413___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025601_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017834_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025635_))));
    vlSelfRef.scalerv_core__DOT___023522_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017834_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025635_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025601_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017834_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025601_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025635_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017834_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025635_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025601_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025601_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445413___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445462___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025602_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020538_));
    vlSelfRef.scalerv_core__DOT___021193_ = ((IData)(vlSelfRef.scalerv_core__DOT___444913___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019888_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018643_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018600_))));
    vlSelfRef.scalerv_core__DOT___021194_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018643_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018600_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019888_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018643_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019888_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018600_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018643_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018600_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019888_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019888_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444913___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020781_ = ((IData)(vlSelfRef.scalerv_core__DOT___444826___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019357_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018700_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018642_))));
    vlSelfRef.scalerv_core__DOT___020782_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018700_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018642_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019357_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018700_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019357_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018642_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018700_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018642_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019357_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019357_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444826___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025139_ = ((IData)(vlSelfRef.scalerv_core__DOT___445804___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026602_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019912_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026515_))));
    vlSelfRef.scalerv_core__DOT___025140_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019912_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026515_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026602_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019912_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026602_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026515_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019912_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026515_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026602_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026602_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445804___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445893___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025569_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017853_));
    vlSelfRef.scalerv_core__DOT___023715_ = ((IData)(vlSelfRef.scalerv_core__DOT___445462___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025547_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020538_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025602_))));
    vlSelfRef.scalerv_core__DOT___023716_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020538_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025602_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025547_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020538_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025547_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025602_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020538_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025602_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025547_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025547_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445462___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445890___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025551_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021194_));
    vlSelfRef.scalerv_core__DOT___444183___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025548_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020782_));
    vlSelfRef.scalerv_core__DOT___022712_ = ((IData)(vlSelfRef.scalerv_core__DOT___445236___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025139_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027504_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025136_))));
    vlSelfRef.scalerv_core__DOT___022713_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027504_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025136_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025139_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027504_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025139_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025136_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027504_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025136_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025139_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025139_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445236___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___444135___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025140_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027507_));
    vlSelfRef.scalerv_core__DOT___025517_ = ((IData)(vlSelfRef.scalerv_core__DOT___445890___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025568_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021194_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025551_))));
    vlSelfRef.scalerv_core__DOT___025518_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021194_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025551_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025568_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021194_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025568_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025551_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021194_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025551_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025568_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025568_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445890___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017123_ = ((IData)(vlSelfRef.scalerv_core__DOT___444183___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025550_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020782_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025548_))));
    vlSelfRef.scalerv_core__DOT___017124_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020782_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025548_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025550_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020782_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025550_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025548_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020782_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025548_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025550_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025550_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444183___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024358_ = ((IData)(vlSelfRef.scalerv_core__DOT___445616___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022712_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027503_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024031_))));
    vlSelfRef.scalerv_core__DOT___024359_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027503_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024031_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022712_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027503_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022712_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024031_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027503_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024031_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022712_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022712_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445616___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445555___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022713_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027506_));
}
