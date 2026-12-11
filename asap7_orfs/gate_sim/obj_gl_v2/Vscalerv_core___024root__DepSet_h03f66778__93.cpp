// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9908(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9908\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019986_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017031_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022224_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028603_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017031_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028603_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022224_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017031_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022224_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028603_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028603_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444672___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019985_ = ((IData)(vlSelfRef.scalerv_core__DOT___444672___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017031_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028603_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___028603_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022224_))));
    vlSelfRef.scalerv_core__DOT___446619___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019985_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019302_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9909(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9909\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025147_ = ((IData)(vlSelfRef.scalerv_core__DOT___445806___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026721_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018227_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026719_))));
    vlSelfRef.scalerv_core__DOT___025148_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018227_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026719_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026721_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018227_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026721_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026719_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018227_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026719_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026721_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026721_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445806___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025557_ = ((IData)(vlSelfRef.scalerv_core__DOT___445900___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018227_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025682_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025687_))));
    vlSelfRef.scalerv_core__DOT___025558_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025682_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025687_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018227_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025682_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018227_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025687_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025682_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025687_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018227_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018227_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445900___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9910(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9910\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444925___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020321_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9911(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9911\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444837___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020839_));
    vlSelfRef.scalerv_core__DOT___026521_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016749_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027931_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020838_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016749_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020838_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027931_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027931_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020838_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020838_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446142___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026520_ = ((IData)(vlSelfRef.scalerv_core__DOT___446142___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___027931_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___020838_)));
    vlSelfRef.scalerv_core__DOT___444243___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026520_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026519_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9912(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9912\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025855_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___022437_)));
    vlSelfRef.scalerv_core__DOT___025879_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028325_)));
    vlSelfRef.scalerv_core__DOT___025882_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___017719_)));
    vlSelfRef.scalerv_core__DOT___025930_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___017678_)));
    vlSelfRef.scalerv_core__DOT___025932_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___020992_)));
    vlSelfRef.scalerv_core__DOT___025906_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___022430_)));
    vlSelfRef.scalerv_core__DOT___025956_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___017725_)));
    vlSelfRef.scalerv_core__DOT___025950_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027011_)));
    vlSelfRef.scalerv_core__DOT___025911_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___027013_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9913(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9913\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025856_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022437_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022437_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022437_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022437_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025880_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028325_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028325_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028325_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028325_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025883_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017719_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017719_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017719_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017719_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025931_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017678_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017678_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017678_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017678_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025933_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020992_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020992_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020992_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020992_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025907_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022430_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022430_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022430_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022430_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025957_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017725_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017725_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017725_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017725_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025951_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027011_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027011_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027011_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027011_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025912_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027013_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027013_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027013_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027013_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9914(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9914\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444273___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024528_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020254_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9915(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9915\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___220504_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___220502_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___220503_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___220502_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___220503_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9916(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9916\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025852_ = ((IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___028713_)));
    vlSelfRef.scalerv_core__DOT___025853_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028713_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026519_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028713_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026518_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026519_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026518_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028713_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028713_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444246___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___220506_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___016748_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025852_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___016748_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025852_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9917(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9917\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025825_ = ((IData)(vlSelfRef.scalerv_core__DOT___445966___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020581_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026620_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026620_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026603_))));
    vlSelfRef.scalerv_core__DOT___025826_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020581_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026603_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026620_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020581_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026620_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026603_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020581_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026603_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026620_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026620_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445966___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025609_ = ((IData)(vlSelfRef.scalerv_core__DOT___445913___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020581_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029167_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025238_))));
    vlSelfRef.scalerv_core__DOT___025610_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029167_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025238_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020581_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029167_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020581_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025238_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029167_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025238_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020581_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020581_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445913___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016841_ = ((IData)(vlSelfRef.scalerv_core__DOT___444135___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025825_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027507_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025140_))));
    vlSelfRef.scalerv_core__DOT___016842_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027507_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025140_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025825_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027507_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025825_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025140_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027507_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025140_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025825_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025825_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444135___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024117_ = ((IData)(vlSelfRef.scalerv_core__DOT___445555___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016841_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027506_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022713_))));
    vlSelfRef.scalerv_core__DOT___024118_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027506_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022713_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016841_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027506_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016841_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022713_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027506_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022713_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016841_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016841_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445555___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___048055_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024359_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024117_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024117_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024359_))));
    vlSelfRef.scalerv_core__DOT___048054_ = ((IData)(vlSelfRef.scalerv_core__DOT___024359_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024117_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9918(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9918\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025571_ = ((IData)(vlSelfRef.scalerv_core__DOT___445904___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019912_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025265_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___029166_))));
    vlSelfRef.scalerv_core__DOT___025572_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025265_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029166_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019912_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025265_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019912_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029166_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025265_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029166_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019912_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019912_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445904___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027509_ = ((IData)(vlSelfRef.scalerv_core__DOT___446400___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018219_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029043_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446276___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___027510_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029043_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1141)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029043_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1140)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029043_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1127)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018219_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446400___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027020_ = ((IData)(vlSelfRef.scalerv_core__DOT___446276___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018219_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017796_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446276___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___027021_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017796_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1141)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017796_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1140)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017796_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1127)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018219_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446276___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024663_ = ((IData)(vlSelfRef.scalerv_core__DOT___445691___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018181_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023367_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025801_))));
    vlSelfRef.scalerv_core__DOT___024664_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023367_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025801_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018181_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023367_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018181_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025801_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023367_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025801_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018181_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018181_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445691___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025531_ = ((IData)(vlSelfRef.scalerv_core__DOT___445893___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025571_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017853_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025569_))));
    vlSelfRef.scalerv_core__DOT___025532_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017853_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025569_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025571_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017853_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025571_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025569_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017853_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025569_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025571_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025571_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445893___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445894___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025572_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017839_));
    vlSelfRef.scalerv_core__DOT___030816_ = ((IData)(vlSelfRef.scalerv_core__DOT___031999_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___027509_));
    vlSelfRef.scalerv_core__DOT___030817_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031999_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___027509_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027509_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031999_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9919(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9919\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025612_ = ((IData)(vlSelfRef.scalerv_core__DOT___445914___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018220_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025239_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027113_))));
    vlSelfRef.scalerv_core__DOT___025613_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025239_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027113_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018220_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025239_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018220_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027113_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025239_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027113_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018220_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018220_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445914___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027465_ = ((IData)(vlSelfRef.scalerv_core__DOT___446388___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024663_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028495_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___058302_))));
    vlSelfRef.scalerv_core__DOT___027466_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028495_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058302_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024663_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028495_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024663_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___058302_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028495_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058302_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024663_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024663_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446388___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445506___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026760_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024664_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9920(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9920\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022903_ = ((IData)(vlSelfRef.scalerv_core__DOT___445272___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026691_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020554_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026662_))));
    vlSelfRef.scalerv_core__DOT___022904_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020554_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026662_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026691_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020554_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026691_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026662_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020554_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026662_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026691_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026691_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445272___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025507_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025679_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024532_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020554_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025679_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020554_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024532_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025679_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024532_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020554_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020554_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445887___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025506_ = ((IData)(vlSelfRef.scalerv_core__DOT___445887___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020554_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025679_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024532_))));
    vlSelfRef.scalerv_core__DOT___446796___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022602_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022904_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9921(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9921\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025606_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027114_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025678_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018182_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027114_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018182_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025678_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027114_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025678_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018182_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018182_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445912___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025605_ = ((IData)(vlSelfRef.scalerv_core__DOT___445912___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018182_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027114_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025678_))));
    vlSelfRef.scalerv_core__DOT___027469_ = ((IData)(vlSelfRef.scalerv_core__DOT___446389___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022434_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___058303_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___058291_))));
    vlSelfRef.scalerv_core__DOT___027470_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___058303_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058291_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022434_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___058303_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022434_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___058291_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___058303_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058291_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022434_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022434_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446389___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___444136___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027419_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022435_));
    vlSelfRef.scalerv_core__DOT___027411_ = ((IData)(vlSelfRef.scalerv_core__DOT___446372___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022601_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___058292_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___053750_))));
    vlSelfRef.scalerv_core__DOT___027412_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___058292_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053750_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022601_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___058292_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022601_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___053750_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___058292_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053750_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022601_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022601_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446372___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027473_ = ((IData)(vlSelfRef.scalerv_core__DOT___446390___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017771_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___053751_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___031918_))));
    vlSelfRef.scalerv_core__DOT___027474_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___053751_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031918_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017771_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___053751_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017771_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031918_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___053751_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031918_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017771_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017771_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446390___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023908_ = ((IData)(vlSelfRef.scalerv_core__DOT___445506___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027418_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024664_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026760_))));
    vlSelfRef.scalerv_core__DOT___023909_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024664_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026760_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027418_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024664_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027418_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026760_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024664_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026760_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027418_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027418_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445506___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445924___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025605_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025613_));
    vlSelfRef.scalerv_core__DOT___445752___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023909_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027470_));
    vlSelfRef.scalerv_core__DOT___025649_ = ((IData)(vlSelfRef.scalerv_core__DOT___445924___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024664_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025613_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025605_))));
    vlSelfRef.scalerv_core__DOT___025650_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025613_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025605_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024664_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025613_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024664_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025605_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025613_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025605_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024664_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024664_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445924___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9922(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9922\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017801_ = ((IData)(vlSelfRef.scalerv_core__DOT___444293___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026716_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017715_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026714_))));
    vlSelfRef.scalerv_core__DOT___017802_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017715_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026714_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026716_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017715_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026716_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026714_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017715_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026714_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026716_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026716_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444293___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027831_ = ((IData)(vlSelfRef.scalerv_core__DOT___446483___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017715_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025270_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017181_))));
    vlSelfRef.scalerv_core__DOT___027832_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025270_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017181_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017715_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025270_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017715_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017181_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025270_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017181_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017715_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017715_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446483___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9923(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9923\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025143_ = ((IData)(vlSelfRef.scalerv_core__DOT___445805___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026718_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021868_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026717_))));
    vlSelfRef.scalerv_core__DOT___025144_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021868_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026717_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026718_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021868_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026718_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026717_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021868_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026717_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026718_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026718_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445805___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027827_ = ((IData)(vlSelfRef.scalerv_core__DOT___446481___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021868_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017182_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025681_))));
    vlSelfRef.scalerv_core__DOT___027828_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017182_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025681_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021868_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017182_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021868_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025681_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017182_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025681_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021868_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021868_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446481___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9924(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9924\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022636_ = ((IData)(vlSelfRef.scalerv_core__DOT___445222___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___027485_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___052155_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444149___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___022637_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___052155_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1245)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___052155_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1244)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___052155_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1072)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027485_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445222___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___446413___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022636_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031919_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9925(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9925\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028620_ = ((IData)(vlSelfRef.scalerv_core__DOT___446705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___028512_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034156_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___445066___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028621_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___034156_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1189)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___034156_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1188)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___034156_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1100)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028512_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446705___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___446412___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028620_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022637_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9926(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9926\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021913_ = ((IData)(vlSelfRef.scalerv_core__DOT___445066___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___028512_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027981_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___445066___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___021914_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027981_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1189)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027981_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1188)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027981_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1100)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028512_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445066___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___446258___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021913_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016934_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9927(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9927\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025745_ = ((IData)(vlSelfRef.scalerv_core__DOT___445946___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018189_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026725_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026725_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026722_))));
    vlSelfRef.scalerv_core__DOT___025746_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018189_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026722_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026725_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018189_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026725_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026722_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018189_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026722_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026725_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026725_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445946___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025561_ = ((IData)(vlSelfRef.scalerv_core__DOT___445901___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018189_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025688_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025691_))));
    vlSelfRef.scalerv_core__DOT___025562_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025688_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025691_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018189_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025688_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018189_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025691_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025688_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025691_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018189_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018189_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445901___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9928(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9928\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025701_ = ((IData)(vlSelfRef.scalerv_core__DOT___445937___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019274_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026735_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026735_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026731_))));
    vlSelfRef.scalerv_core__DOT___025702_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019274_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026731_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026735_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019274_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026735_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026731_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019274_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026731_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026735_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026735_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445937___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025576_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025706_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025710_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019274_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025706_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019274_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025710_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025706_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025710_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019274_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019274_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445905___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025575_ = ((IData)(vlSelfRef.scalerv_core__DOT___445905___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019274_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025706_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025710_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9929(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9929\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026762_ = ((IData)(vlSelfRef.scalerv_core__DOT___446201___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016951_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026730_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026730_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026726_))));
    vlSelfRef.scalerv_core__DOT___026763_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016951_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026726_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026730_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016951_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026730_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026726_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016951_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026726_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026730_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026730_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446201___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025566_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025692_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025705_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016951_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025692_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016951_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025705_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025692_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025705_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016951_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016951_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445902___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025565_ = ((IData)(vlSelfRef.scalerv_core__DOT___445902___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016951_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025692_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025705_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9930(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9930\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018106_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027434_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1231)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027434_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1230)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027434_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1079)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017876_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444343___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018105_ = ((IData)(vlSelfRef.scalerv_core__DOT___444343___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017876_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027434_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444343___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___446902___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018105_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018996_));
    vlSelfRef.scalerv_core__DOT___029237_ = ((IData)(vlSelfRef.scalerv_core__DOT___446902___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017952_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018996_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018105_))));
    vlSelfRef.scalerv_core__DOT___029238_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018996_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018105_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017952_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018996_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017952_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018105_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018996_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018105_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017952_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017952_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446902___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9931(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9931\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444996___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___058940_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___054974_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9932(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9932\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444792___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020632_));
    vlSelfRef.scalerv_core__DOT___026523_ = ((IData)(vlSelfRef.scalerv_core__DOT___446144___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020631_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020631_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027933_))));
    vlSelfRef.scalerv_core__DOT___026524_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016749_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027933_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020631_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016749_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020631_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027933_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016749_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027933_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020631_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020631_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446144___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445982___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026523_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021245_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9933(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9933\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026043_ = ((IData)(vlSelfRef.scalerv_core__DOT___446024___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026739_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026739_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026736_))));
    vlSelfRef.scalerv_core__DOT___026044_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019279_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026736_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026739_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019279_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026739_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026736_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019279_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026736_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026739_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026739_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446024___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025579_ = ((IData)(vlSelfRef.scalerv_core__DOT___445906___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019279_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025711_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027110_))));
    vlSelfRef.scalerv_core__DOT___025580_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025711_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027110_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019279_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025711_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019279_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027110_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025711_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027110_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019279_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019279_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445906___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9934(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9934\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027420_ = ((IData)(vlSelfRef.scalerv_core__DOT___446376___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019076_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026742_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026742_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026740_))));
    vlSelfRef.scalerv_core__DOT___027421_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019076_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026740_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026742_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019076_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026742_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026740_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019076_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026740_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026742_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026742_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446376___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025620_ = ((IData)(vlSelfRef.scalerv_core__DOT___445916___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019076_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027111_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025794_))));
    vlSelfRef.scalerv_core__DOT___025621_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027111_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025794_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019076_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027111_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019076_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025794_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027111_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025794_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019076_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019076_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445916___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9935(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9935\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029199_ = ((IData)(vlSelfRef.scalerv_core__DOT___446890___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___017766_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026746_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026746_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026743_))));
    vlSelfRef.scalerv_core__DOT___029200_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017766_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026743_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026746_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017766_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026746_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026743_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017766_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026743_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026746_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026746_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446890___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025623_ = ((IData)(vlSelfRef.scalerv_core__DOT___445917___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017766_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025795_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025257_))));
    vlSelfRef.scalerv_core__DOT___025624_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025795_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025257_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017766_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025795_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017766_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025257_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025795_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025257_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017766_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017766_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445917___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9936(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9936\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025151_ = ((IData)(vlSelfRef.scalerv_core__DOT___445807___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026892_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018195_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026747_))));
    vlSelfRef.scalerv_core__DOT___025152_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018195_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026747_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026892_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018195_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026892_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026747_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018195_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026747_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026892_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026892_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445807___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025627_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025258_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027227_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018195_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025258_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018195_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027227_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025258_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027227_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018195_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018195_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445918___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025626_ = ((IData)(vlSelfRef.scalerv_core__DOT___445918___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018195_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025258_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027227_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9937(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9937\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027407_ = ((IData)(vlSelfRef.scalerv_core__DOT___446371___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023157_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029049_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___029049_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029202_))));
    vlSelfRef.scalerv_core__DOT___027408_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023157_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029202_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029049_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023157_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029049_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___029202_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023157_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029202_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029049_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029049_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446371___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025597_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025798_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024137_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023157_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025798_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023157_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024137_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025798_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024137_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023157_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023157_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445910___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025596_ = ((IData)(vlSelfRef.scalerv_core__DOT___445910___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023157_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025798_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024137_))));
    vlSelfRef.scalerv_core__DOT___445308___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025638_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025597_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9938(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9938\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025155_ = ((IData)(vlSelfRef.scalerv_core__DOT___445808___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029201_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024558_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026893_))));
    vlSelfRef.scalerv_core__DOT___025156_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024558_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026893_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029201_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024558_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029201_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026893_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024558_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026893_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029201_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029201_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445808___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025593_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027228_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025797_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024558_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027228_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024558_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025797_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027228_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025797_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024558_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024558_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445909___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025592_ = ((IData)(vlSelfRef.scalerv_core__DOT___445909___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024558_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027228_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025797_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9939(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9939\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445123___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028483_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016899_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9940(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9940\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027515_ = ((IData)(vlSelfRef.scalerv_core__DOT___446402___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024557_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017162_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018661_))));
    vlSelfRef.scalerv_core__DOT___027516_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017162_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018661_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024557_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017162_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024557_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018661_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017162_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018661_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024557_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024557_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446402___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9941(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9941\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444465___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027284_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028484_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9942(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9942\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446382___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021675_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027285_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9943(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9943\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021632_ = ((IData)(vlSelfRef.scalerv_core__DOT___445008___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019335_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021676_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016891_))));
    vlSelfRef.scalerv_core__DOT___021633_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021676_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016891_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019335_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021676_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019335_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016891_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021676_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016891_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019335_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019335_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445008___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9944(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9944\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027519_ = ((IData)(vlSelfRef.scalerv_core__DOT___446404___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019905_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020584_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019882_))));
    vlSelfRef.scalerv_core__DOT___027520_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020584_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019882_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019905_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020584_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019905_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019882_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020584_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019882_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019905_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019905_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446404___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9945(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9945\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027517_ = ((IData)(vlSelfRef.scalerv_core__DOT___446403___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026849_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018618_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020583_))));
    vlSelfRef.scalerv_core__DOT___027518_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018618_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020583_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026849_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018618_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026849_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020583_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018618_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020583_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026849_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026849_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446403___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9946(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9946\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444283___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016905_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016892_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9947(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9947\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027521_ = ((IData)(vlSelfRef.scalerv_core__DOT___446405___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018233_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019883_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018461_))));
    vlSelfRef.scalerv_core__DOT___027522_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019883_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018461_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018233_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019883_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018233_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018461_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019883_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018461_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018233_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018233_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446405___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9948(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9948\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445169___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021907_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025725_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9949(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9949\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___043713_ = ((IData)(vlSelfRef.scalerv_core__DOT___032143_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031412_));
    vlSelfRef.scalerv_core__DOT___043714_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___032143_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031412_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031412_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___032143_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9950(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9950\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018046_ = ((IData)(vlSelfRef.scalerv_core__DOT___444333___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018201_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018462_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022607_))));
    vlSelfRef.scalerv_core__DOT___018047_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022607_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018201_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018201_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022607_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022607_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018201_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018201_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444333___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9951(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9951\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444322___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021472_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021908_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9952(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9952\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___029669_ = ((IData)(vlSelfRef.scalerv_core__DOT___035359_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034195_));
    vlSelfRef.scalerv_core__DOT___029670_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___035359_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___034195_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034195_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___035359_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9953(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9953\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018056_ = ((IData)(vlSelfRef.scalerv_core__DOT___444335___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017935_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022608_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018668_))));
    vlSelfRef.scalerv_core__DOT___018057_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022608_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018668_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017935_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022608_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017935_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018668_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022608_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018668_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017935_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017935_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444335___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9954(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9954\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027527_ = ((IData)(vlSelfRef.scalerv_core__DOT___446407___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___035358_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018695_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024630_))));
    vlSelfRef.scalerv_core__DOT___027528_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018695_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024630_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___035358_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018695_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___035358_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024630_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018695_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024630_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___035358_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___035358_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446407___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9955(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9955\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___027524_ = ((IData)(vlSelfRef.scalerv_core__DOT___446406___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___035323_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018669_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018624_))));
    vlSelfRef.scalerv_core__DOT___027525_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018669_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018624_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___035323_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018669_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___035323_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018624_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018669_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018624_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___035323_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___035323_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446406___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9956(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9956\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025009_ = ((IData)(vlSelfRef.scalerv_core__DOT___445775___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___035329_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018625_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018694_))));
    vlSelfRef.scalerv_core__DOT___025010_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018625_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018694_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___035329_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018625_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___035329_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018694_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018625_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018694_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___035329_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___035329_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445775___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9957(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9957\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___030402_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___056311_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___030399_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030399_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___056311_)));
    vlSelfRef.scalerv_core__DOT___030401_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___030399_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___056311_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9958(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9958\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444875___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021027_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024155_));
    vlSelfRef.scalerv_core__DOT___446775___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021027_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023808_));
    vlSelfRef.scalerv_core__DOT___092811_ = ((IData)(vlSelfRef.scalerv_core__DOT___278396___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278395___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___092808_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041578_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036521_)));
    vlSelfRef.scalerv_core__DOT___155419_ = (((IData)(vlSelfRef.scalerv_core__DOT___034153_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___058954_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___155417_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___034154_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___042666_));
    vlSelfRef.scalerv_core__DOT___155467_ = ((IData)(vlSelfRef.scalerv_core__DOT___358136___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___358135___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___155465_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___049000_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___053695_)));
    vlSelfRef.scalerv_core__DOT___021009_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024155_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1201)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024155_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1200)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024155_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1094)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020636_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444875___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021008_ = ((IData)(vlSelfRef.scalerv_core__DOT___444875___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020636_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024155_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444875___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028824_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023808_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1201)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023808_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1200)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023808_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1094)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020636_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446775___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028823_ = ((IData)(vlSelfRef.scalerv_core__DOT___446775___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020636_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023808_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444875___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___156806_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___042665_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___155419_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9959(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9959\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1126 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027947_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___021026_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1142 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___021026_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027947_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1143 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027947_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021026_));
    vlSelfRef.scalerv_core__DOT___446150___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021026_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027947_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9960(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9960\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446150___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027947_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028492_));
    vlSelfRef.scalerv_core__DOT___446774___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027947_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026553_));
    vlSelfRef.scalerv_core__DOT___092812_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___040366_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___092811_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040366_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___092811_)))));
    vlSelfRef.scalerv_core__DOT___026545_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028492_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1143)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028492_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1142)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028492_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1126)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021026_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446150___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026544_ = ((IData)(vlSelfRef.scalerv_core__DOT___446150___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021026_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028492_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446150___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028821_ = ((IData)(vlSelfRef.scalerv_core__DOT___446774___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021026_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026553_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___446150___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028822_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026553_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1143)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026553_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1142)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026553_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1126)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021026_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446774___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___445978___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021008_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026545_));
    vlSelfRef.scalerv_core__DOT___444196___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028823_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028822_));
    vlSelfRef.scalerv_core__DOT___025871_ = ((IData)(vlSelfRef.scalerv_core__DOT___445978___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___056310_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026545_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021008_))));
    vlSelfRef.scalerv_core__DOT___025872_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026545_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021008_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___056310_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026545_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___056310_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021008_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026545_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021008_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___056310_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___056310_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445978___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017205_ = ((IData)(vlSelfRef.scalerv_core__DOT___444196___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___056310_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028822_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028823_))));
    vlSelfRef.scalerv_core__DOT___017206_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028822_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028823_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___056310_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028822_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___056310_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028823_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028822_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028823_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___056310_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___056310_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444196___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9961(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9961\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019996_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020982_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___054877_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___053690_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020982_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___053690_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___054877_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020982_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___054877_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___053690_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___053690_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444674___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019995_ = ((IData)(vlSelfRef.scalerv_core__DOT___444674___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___053690_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020982_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___054877_))));
    vlSelfRef.scalerv_core__DOT___055336_ = ((IData)(vlSelfRef.scalerv_core__DOT___019996_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018681_));
    vlSelfRef.scalerv_core__DOT___055337_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019996_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018681_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018681_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019996_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9962(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9962\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444729___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___027946_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018451_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1087 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018451_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___027946_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1214 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027946_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018451_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1215 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018451_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027946_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9963(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9963\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444729___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018451_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028413_));
    vlSelfRef.scalerv_core__DOT___446773___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018451_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026462_));
    vlSelfRef.scalerv_core__DOT___093650_ = ((IData)(vlSelfRef.scalerv_core__DOT___279551___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278397___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___092811_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040365_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043840_)));
    vlSelfRef.scalerv_core__DOT___155421_ = (((IData)(vlSelfRef.scalerv_core__DOT___029565_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___042665_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___155419_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___029566_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___039352_));
    vlSelfRef.scalerv_core__DOT___155469_ = ((IData)(vlSelfRef.scalerv_core__DOT___358138___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___358137___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___155467_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___053674_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___058385_)));
    vlSelfRef.scalerv_core__DOT___020302_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028413_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1215)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028413_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1214)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028413_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1087)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027946_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444729___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020301_ = ((IData)(vlSelfRef.scalerv_core__DOT___444729___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___027946_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028413_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444729___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028819_ = ((IData)(vlSelfRef.scalerv_core__DOT___446773___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___027946_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026462_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444729___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028820_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026462_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1215)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026462_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1214)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026462_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1087)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027946_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446773___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___156706_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___039351_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___155421_))));
    vlSelfRef.scalerv_core__DOT___444245___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026544_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020302_));
    vlSelfRef.scalerv_core__DOT___446663___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028821_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028820_));
    vlSelfRef.scalerv_core__DOT___017513_ = ((IData)(vlSelfRef.scalerv_core__DOT___444245___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___055336_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020302_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026544_))));
    vlSelfRef.scalerv_core__DOT___017514_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020302_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026544_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___055336_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020302_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___055336_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026544_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020302_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026544_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___055336_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___055336_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444245___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028471_ = ((IData)(vlSelfRef.scalerv_core__DOT___446663___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___055336_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028820_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028821_))));
    vlSelfRef.scalerv_core__DOT___028472_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028820_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028821_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___055336_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028820_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___055336_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028821_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028820_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028821_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___055336_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___055336_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446663___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9964(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9964\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1088 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019123_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___018450_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1212 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018450_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___019123_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1213 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___019123_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018450_));
    vlSelfRef.scalerv_core__DOT___444730___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018450_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019123_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9965(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9965\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444730___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019123_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018113_));
    vlSelfRef.scalerv_core__DOT___299029___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___109554_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___084851_));
    vlSelfRef.scalerv_core__DOT___446772___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019123_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026457_));
    vlSelfRef.scalerv_core__DOT___093651_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___030724_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___093650_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___030724_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___093650_)))));
    vlSelfRef.scalerv_core__DOT___020303_ = ((IData)(vlSelfRef.scalerv_core__DOT___444730___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018450_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018113_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444730___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___020304_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018113_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1213)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018113_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1212)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018113_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1088)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018450_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444730___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028818_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026457_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1213)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026457_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1212)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026457_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1088)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018450_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446772___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028817_ = ((IData)(vlSelfRef.scalerv_core__DOT___446772___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018450_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026457_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444730___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___444248___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020301_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020304_));
    vlSelfRef.scalerv_core__DOT___446362___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028819_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028818_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9966(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9966\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444923___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021255_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028410_));
    vlSelfRef.scalerv_core__DOT___446771___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021255_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026030_));
    vlSelfRef.scalerv_core__DOT___106083_ = ((IData)(vlSelfRef.scalerv_core__DOT___294152___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___294151___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___093650_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030723_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037145_)));
    vlSelfRef.scalerv_core__DOT___155423_ = (((IData)(vlSelfRef.scalerv_core__DOT___029654_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___039351_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___155421_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___029655_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040551_));
    vlSelfRef.scalerv_core__DOT___155471_ = ((IData)(vlSelfRef.scalerv_core__DOT___358140___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___358139___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___155469_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___058437_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___058312_)));
    vlSelfRef.scalerv_core__DOT___021240_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028410_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1197)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028410_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1196)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028410_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1096)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019122_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444923___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021239_ = ((IData)(vlSelfRef.scalerv_core__DOT___444923___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019122_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028410_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444923___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___028816_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026030_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1197)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026030_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1196)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026030_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1096)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019122_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446771___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___028815_ = ((IData)(vlSelfRef.scalerv_core__DOT___446771___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___019122_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026030_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___444923___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___156625_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040550_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___155423_))));
    vlSelfRef.scalerv_core__DOT___445173___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020303_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021240_));
    vlSelfRef.scalerv_core__DOT___446367___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___028817_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___028816_));
    vlSelfRef.scalerv_core__DOT___022426_ = ((IData)(vlSelfRef.scalerv_core__DOT___445173___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041547_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021240_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020303_))));
    vlSelfRef.scalerv_core__DOT___022427_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021240_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020303_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041547_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021240_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041547_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020303_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021240_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020303_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041547_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041547_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445173___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027387_ = ((IData)(vlSelfRef.scalerv_core__DOT___446367___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041547_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028816_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028817_))));
    vlSelfRef.scalerv_core__DOT___027388_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028816_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028817_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041547_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028816_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041547_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028817_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028816_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028817_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041547_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041547_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___446367___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9967(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9967\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446149___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021254_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027945_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1125 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027945_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___021254_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1144 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___021254_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027945_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1145 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___027945_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021254_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9968(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9968\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446391___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016761_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021473_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9969(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9969\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___030226_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___053875_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___041548_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041548_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___053875_))));
    vlSelfRef.scalerv_core__DOT___030225_ = ((IData)(vlSelfRef.scalerv_core__DOT___053875_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___041548_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9970(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9970\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021000_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017038_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024899_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017928_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017038_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017928_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024899_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017038_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024899_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017928_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017928_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444873___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020999_ = ((IData)(vlSelfRef.scalerv_core__DOT___444873___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017928_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017038_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024899_))));
    vlSelfRef.scalerv_core__DOT___030941_ = ((IData)(vlSelfRef.scalerv_core__DOT___021000_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018580_));
    vlSelfRef.scalerv_core__DOT___030942_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___021000_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018580_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018580_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___021000_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9971(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9971\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024035_ = ((IData)(vlSelfRef.scalerv_core__DOT___445535___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024898_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020857_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020831_))));
    vlSelfRef.scalerv_core__DOT___024036_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020857_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020831_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024898_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020857_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024898_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020831_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020857_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020831_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024898_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024898_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445535___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9972(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9972\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016920_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___027996_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028611_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020830_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___027996_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020830_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___028611_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___027996_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028611_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020830_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020830_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444147___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016919_ = ((IData)(vlSelfRef.scalerv_core__DOT___444147___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020830_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___027996_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___028611_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9973(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9973\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444284___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016912_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016762_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9974(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9974\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021670_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___028237_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017922_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028610_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___028237_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028610_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017922_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___028237_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017922_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028610_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028610_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445017___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021669_ = ((IData)(vlSelfRef.scalerv_core__DOT___445017___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028610_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___028237_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017922_))));
    vlSelfRef.scalerv_core__DOT___446414___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021669_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019268_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9975(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9975\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020543_ = ((IData)(vlSelfRef.scalerv_core__DOT___444781___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___034194_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021666_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019267_))));
    vlSelfRef.scalerv_core__DOT___020544_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021666_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019267_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___034194_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021666_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034194_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019267_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021666_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019267_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___034194_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034194_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444781___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9976(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9976\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445747___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___109202_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022143_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9977(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9977\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444589___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019736_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___127642_));
    vlSelfRef.scalerv_core__DOT___019496_ = ((IData)(vlSelfRef.scalerv_core__DOT___444589___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025374_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___127642_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019736_))));
    vlSelfRef.scalerv_core__DOT___019497_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___127642_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019736_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025374_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___127642_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025374_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019736_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___127642_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019736_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025374_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025374_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444589___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___220086_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___019496_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___220085_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___019496_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___220085_)))));
    vlSelfRef.scalerv_core__DOT___220087_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___115311_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___220086_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___115311_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___220086_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9978(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9978\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444590___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025375_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___120340_));
    vlSelfRef.scalerv_core__DOT___019501_ = ((IData)(vlSelfRef.scalerv_core__DOT___444590___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021040_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___120340_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025375_))));
    vlSelfRef.scalerv_core__DOT___019502_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___120340_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025375_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021040_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___120340_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021040_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025375_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___120340_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025375_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021040_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021040_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444590___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9979(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9979\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446434___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___109484_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___029243_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9980(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9980\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445463___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021041_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___123042_));
    vlSelfRef.scalerv_core__DOT___023718_ = ((IData)(vlSelfRef.scalerv_core__DOT___445463___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024374_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___123042_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021041_))));
    vlSelfRef.scalerv_core__DOT___023719_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___123042_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021041_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024374_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___123042_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024374_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021041_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___123042_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021041_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024374_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024374_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445463___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9981(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9981\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444525___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___109540_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027768_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9982(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9982\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444625___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024375_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___122928_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9983(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9983\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444203___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___105775_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023762_));
    vlSelfRef.scalerv_core__DOT___017250_ = ((IData)(vlSelfRef.scalerv_core__DOT___444203___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___105775_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027554_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___027554_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023762_))));
    vlSelfRef.scalerv_core__DOT___017251_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___105775_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023762_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027554_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___105775_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027554_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023762_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___105775_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023762_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027554_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027554_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444203___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9984(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9984\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445126___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020897_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___123296_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9985(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9985\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444936___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___099611_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027555_));
    vlSelfRef.scalerv_core__DOT___021301_ = ((IData)(vlSelfRef.scalerv_core__DOT___444936___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___099611_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027744_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___027744_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027555_))));
    vlSelfRef.scalerv_core__DOT___021302_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099611_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027555_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027744_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___099611_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027744_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027555_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___099611_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027555_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027744_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027744_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444936___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9986(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9986\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444526___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___105950_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027745_));
    vlSelfRef.scalerv_core__DOT___019175_ = ((IData)(vlSelfRef.scalerv_core__DOT___444526___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___105950_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027735_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___027735_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027745_))));
    vlSelfRef.scalerv_core__DOT___019176_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___105950_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027745_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027735_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___105950_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027735_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027745_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___105950_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027745_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027735_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027735_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444526___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9987(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9987\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446247___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019552_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___110809_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9988(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9988\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___444204___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106007_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027736_));
    vlSelfRef.scalerv_core__DOT___017256_ = ((IData)(vlSelfRef.scalerv_core__DOT___444204___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___106007_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019139_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___019139_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___027736_))));
    vlSelfRef.scalerv_core__DOT___017257_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106007_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027736_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019139_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106007_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019139_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027736_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___106007_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027736_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019139_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019139_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___444204___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9989(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9989\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445790___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106064_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019140_));
    vlSelfRef.scalerv_core__DOT___025073_ = ((IData)(vlSelfRef.scalerv_core__DOT___445790___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___106064_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027557_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___027557_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___019140_))));
    vlSelfRef.scalerv_core__DOT___025074_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106064_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019140_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___027557_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106064_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027557_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019140_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___106064_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019140_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___027557_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___027557_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___445790___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9990(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9990\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___446576___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019559_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___104043_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9991(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9991\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___445115___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022412_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___104283_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9992(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9992\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382880___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011351_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176494_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9993(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9993\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___296022___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___107431_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___080154_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9994(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9994\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___134421_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___109484_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___134420_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___109484_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___134420_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9995(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9995\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___115287_ = ((IData)(vlSelfRef.scalerv_core__DOT___106068_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___109202_) 
                                                | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_354)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9996(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9996\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___092785_ = ((IData)(vlSelfRef.scalerv_core__DOT___278395___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___278394___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___092783_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030988_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041578_)));
    vlSelfRef.scalerv_core__DOT___092809_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___041579_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___092808_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041579_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___092808_)))));
    vlSelfRef.scalerv_core__DOT___446776___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020637_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___027492_));
    vlSelfRef.scalerv_core__DOT___445131___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020637_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018081_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9997(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9997\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106899_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___106064_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___106898_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9998(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9998\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___106066_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___106898_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9999(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9999\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_353 = ((IData)(vlSelfRef.scalerv_core__DOT___106067_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___106898_));
    vlSelfRef.scalerv_core__DOT___176777_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099611_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___176776_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___176776_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099611_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10000(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10000\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___031795_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012867_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031793_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031793_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012867_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10001(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10001\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049133_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012862_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___049131_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049131_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012862_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10002(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10002\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050106_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___050105_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012875_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10003(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10003\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___033358_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012865_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___033356_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033356_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012865_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10004(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10004\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050110_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012864_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___050108_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050108_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012864_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10005(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10005\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046805_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012863_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046803_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046803_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012863_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10006(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10006\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___049109_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012866_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___049107_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049107_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012866_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10007(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10007\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046205_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012868_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046203_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046203_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012868_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10008(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10008\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___044011_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012870_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044009_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044009_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012870_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10009(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10009\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___054393_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012871_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___054391_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054391_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012871_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10010(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10010\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___034384_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012873_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___034382_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___034382_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012873_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10011(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10011\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___060648_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___060647_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___012874_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10012(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10012\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___050695_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___012872_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___050693_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___050693_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___012872_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10013(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10013\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___254293___DOT__int_fwire_0 
        = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___046811_)) 
                  | (IData)(vlSelfRef.scalerv_core__DOT___012852_)) 
                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___049317_)) 
                      | (IData)(vlSelfRef.scalerv_core__DOT___012851_)) 
                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___043833_)) 
                          | (IData)(vlSelfRef.scalerv_core__DOT___012850_)) 
                         & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___042303_)) 
                              | (IData)(vlSelfRef.scalerv_core__DOT___012849_)) 
                             & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___059449_)) 
                                  | (IData)(vlSelfRef.scalerv_core__DOT___012848_)) 
                                 & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___054385_)) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___012847_)) 
                                     & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___045397_)) 
                                          | (IData)(vlSelfRef.scalerv_core__DOT___012846_)) 
                                         & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___046123_)) 
                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___043255_)))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012846_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045397_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045397_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___012846_))))) 
                                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012847_)) 
                                            & (IData)(vlSelfRef.scalerv_core__DOT___054385_)) 
                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054385_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___012847_))))) 
                                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012848_)) 
                                        & (IData)(vlSelfRef.scalerv_core__DOT___059449_)) 
                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059449_)) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___012848_))))) 
                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012849_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___042303_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042303_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___012849_))))) 
                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012850_)) 
                                & (IData)(vlSelfRef.scalerv_core__DOT___043833_)) 
                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043833_)) 
                                  & (IData)(vlSelfRef.scalerv_core__DOT___012850_))))) 
                        | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012851_)) 
                            & (IData)(vlSelfRef.scalerv_core__DOT___049317_)) 
                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049317_)) 
                              & (IData)(vlSelfRef.scalerv_core__DOT___012851_))))) 
                    | (((~ (IData)(vlSelfRef.scalerv_core__DOT___012852_)) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___046811_)) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046811_)) 
                          & (IData)(vlSelfRef.scalerv_core__DOT___012852_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10014(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10014\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___236936_ = (1U & (
                                                   (~ 
                                                    (((IData)(vlSelfRef.scalerv_core__DOT___057483_) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___045393_) 
                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___046116_) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___045936_) 
                                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___059484_) 
                                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___046791_) 
                                                                          | (((IData)(vlSelfRef.scalerv_core__DOT___048409_) 
                                                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___049312_)) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___012869_))) 
                                                                             & (IData)(vlSelfRef.scalerv_core__DOT___048408_))) 
                                                                         & (IData)(vlSelfRef.scalerv_core__DOT___046790_))) 
                                                                     & (IData)(vlSelfRef.scalerv_core__DOT___059483_))) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___045935_))) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___046115_))) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___045392_))) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___257062___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___257063___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___050875_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043254_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043255_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___236993_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___236980_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___236990_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___012858_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___083060_ = ((IData)(vlSelfRef.scalerv_core__DOT___012850_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___083099_ = ((IData)(vlSelfRef.scalerv_core__DOT___012849_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___086249_ = ((IData)(vlSelfRef.scalerv_core__DOT___012848_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___086936_ = ((IData)(vlSelfRef.scalerv_core__DOT___012847_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___087034_ = ((IData)(vlSelfRef.scalerv_core__DOT___012854_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___088227_ = ((IData)(vlSelfRef.scalerv_core__DOT___012853_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___090781_ = ((IData)(vlSelfRef.scalerv_core__DOT___012860_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___090845_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___090839_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___090843_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___012846_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___091326_ = ((IData)(vlSelfRef.scalerv_core__DOT___012852_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___091528_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___091522_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___091526_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___012851_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___096340_ = ((IData)(vlSelfRef.scalerv_core__DOT___012856_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___103720_ = ((IData)(vlSelfRef.scalerv_core__DOT___012857_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___106116_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___106112_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___106114_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___012861_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___114019_ = ((IData)(vlSelfRef.scalerv_core__DOT___012859_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___088076_ = ((IData)(vlSelfRef.scalerv_core__DOT___012869_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___103704_ = ((IData)(vlSelfRef.scalerv_core__DOT___012855_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___079981_ = ((IData)(vlSelfRef.scalerv_core__DOT___001252_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___093456_ = ((IData)(vlSelfRef.scalerv_core__DOT___012875_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___082803_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___082797_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___082801_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___012864_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___083292_ = ((IData)(vlSelfRef.scalerv_core__DOT___012867_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___086609_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___086603_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___086607_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___012863_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___093526_ = ((IData)(vlSelfRef.scalerv_core__DOT___012862_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___094813_ = ((IData)(vlSelfRef.scalerv_core__DOT___012868_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___094822_ = ((IData)(vlSelfRef.scalerv_core__DOT___012865_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___095408_ = ((IData)(vlSelfRef.scalerv_core__DOT___012866_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___088051_ = ((IData)(vlSelfRef.scalerv_core__DOT___012871_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___090629_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___090623_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___090627_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___012873_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___103922_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___103916_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___103920_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___012872_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___088026_ = ((IData)(vlSelfRef.scalerv_core__DOT___012870_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___236936_));
    vlSelfRef.scalerv_core__DOT___092248_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___236936_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___092242_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___092246_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___012874_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)))));
    vlSelfRef.scalerv_core__DOT___050066_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___050912_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___083060_));
    vlSelfRef.scalerv_core__DOT___046759_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059488_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___083099_));
    vlSelfRef.scalerv_core__DOT___045338_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___031788_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___086249_));
    vlSelfRef.scalerv_core__DOT___046068_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059473_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___086936_));
    vlSelfRef.scalerv_core__DOT___049259_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___053004_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___087034_));
    vlSelfRef.scalerv_core__DOT___047589_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___059501_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___088227_));
    vlSelfRef.scalerv_core__DOT___046065_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___054135_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___090781_));
    vlSelfRef.scalerv_core__DOT___044618_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___054376_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___091326_));
    vlSelfRef.scalerv_core__DOT___048467_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___043248_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___096340_));
    vlSelfRef.scalerv_core__DOT___050063_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047651_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103720_));
    vlSelfRef.scalerv_core__DOT___044615_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___060640_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___114019_));
    vlSelfRef.scalerv_core__DOT___046753_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___049312_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___088076_));
    vlSelfRef.scalerv_core__DOT___045335_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___046898_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___103704_));
    vlSelfRef.scalerv_core__DOT___057489_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___057481_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___079981_));
    vlSelfRef.scalerv_core__DOT___045329_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___045391_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___093456_));
    vlSelfRef.scalerv_core__DOT___046062_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___032312_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___083292_));
    vlSelfRef.scalerv_core__DOT___046756_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044657_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___093526_));
    vlSelfRef.scalerv_core__DOT___045332_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___047648_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___094813_));
    vlSelfRef.scalerv_core__DOT___050869_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___045708_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___094822_));
    vlSelfRef.scalerv_core__DOT___047586_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___046402_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___095408_));
    vlSelfRef.scalerv_core__DOT___043963_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___046789_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___088051_));
    vlSelfRef.scalerv_core__DOT___050060_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___236936_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___048407_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___088026_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10015(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10015\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___226364_ = (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011800_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032003_)) 
                                               | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032003_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___011800_))) 
                                              | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011799_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032009_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032009_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___011799_))) 
                                                  | (((((~ (IData)(vlSelfRef.scalerv_core__DOT___011798_)) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___054437_)) 
                                                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___054437_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___011798_))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___054438_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___245936___DOT__int_fwire_0))) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032010_))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___032004_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10016(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10016\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___230711_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___056462_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___011765_)) 
                                             & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___057386_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___011757_)) 
                                                  & ((IData)(vlSelfRef.scalerv_core__DOT___250405___DOT__int_fwire_0) 
                                                     | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011757_)) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___057386_)) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057386_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___011757_))))) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___056464_) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___037195_) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___055613_) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___048756_) 
                                                             | ((IData)(vlSelfRef.scalerv_core__DOT___045641_) 
                                                                | ((IData)(vlSelfRef.scalerv_core__DOT___060036_) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___060045_) 
                                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___011758_)) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___060037_)) 
                                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060037_)) 
                                                                            & (IData)(vlSelfRef.scalerv_core__DOT___011758_))))))))))) 
                                                & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___055611_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___011764_)) 
                                                    & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037193_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___011763_)) 
                                                        & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___045639_)) 
                                                             | (IData)(vlSelfRef.scalerv_core__DOT___011762_)) 
                                                            & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___060034_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___011761_)) 
                                                                & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___060043_)) 
                                                                     | (IData)(vlSelfRef.scalerv_core__DOT___011760_)) 
                                                                    & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___048754_)) 
                                                                         | (IData)(vlSelfRef.scalerv_core__DOT___011759_)) 
                                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___048756_) 
                                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060037_)) 
                                                                              | (IData)(vlSelfRef.scalerv_core__DOT___011758_)))) 
                                                                       | (IData)(vlSelfRef.scalerv_core__DOT___060045_))) 
                                                                   | (IData)(vlSelfRef.scalerv_core__DOT___060036_))) 
                                                               | (IData)(vlSelfRef.scalerv_core__DOT___045641_))) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___037195_))) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___055613_))) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___056464_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10017(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10017\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___031298_;
    scalerv_core__DOT___031298_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031302_;
    scalerv_core__DOT___031302_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031306_;
    scalerv_core__DOT___031306_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031310_;
    scalerv_core__DOT___031310_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031313_;
    scalerv_core__DOT___031313_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031314_;
    scalerv_core__DOT___031314_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031317_;
    scalerv_core__DOT___031317_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031338_;
    scalerv_core__DOT___031338_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031342_;
    scalerv_core__DOT___031342_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031346_;
    scalerv_core__DOT___031346_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031350_;
    scalerv_core__DOT___031350_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031353_;
    scalerv_core__DOT___031353_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031354_;
    scalerv_core__DOT___031354_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031357_;
    scalerv_core__DOT___031357_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031358_;
    scalerv_core__DOT___031358_ = 0;
    CData/*0:0*/ scalerv_core__DOT___038038_;
    scalerv_core__DOT___038038_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039382_;
    scalerv_core__DOT___039382_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040546_;
    scalerv_core__DOT___040546_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041771_;
    scalerv_core__DOT___041771_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042955_;
    scalerv_core__DOT___042955_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042958_;
    scalerv_core__DOT___042958_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042959_;
    scalerv_core__DOT___042959_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043010_;
    scalerv_core__DOT___043010_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048602_;
    scalerv_core__DOT___048602_ = 0;
    CData/*0:0*/ scalerv_core__DOT___048603_;
    scalerv_core__DOT___048603_ = 0;
    CData/*0:0*/ scalerv_core__DOT___055252_;
    scalerv_core__DOT___055252_ = 0;
    CData/*0:0*/ scalerv_core__DOT___057273_;
    scalerv_core__DOT___057273_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058178_;
    scalerv_core__DOT___058178_ = 0;
    CData/*0:0*/ scalerv_core__DOT___058929_;
    scalerv_core__DOT___058929_ = 0;
    CData/*0:0*/ scalerv_core__DOT___060831_;
    scalerv_core__DOT___060831_ = 0;
    CData/*0:0*/ scalerv_core__DOT___060835_;
    scalerv_core__DOT___060835_ = 0;
    CData/*0:0*/ scalerv_core__DOT___084586_;
    scalerv_core__DOT___084586_ = 0;
    CData/*0:0*/ scalerv_core__DOT___085622_;
    scalerv_core__DOT___085622_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230171_;
    scalerv_core__DOT___230171_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230173_;
    scalerv_core__DOT___230173_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230176_;
    scalerv_core__DOT___230176_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230178_;
    scalerv_core__DOT___230178_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230180_;
    scalerv_core__DOT___230180_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230211_;
    scalerv_core__DOT___230211_ = 0;
    CData/*0:0*/ scalerv_core__DOT___230474_;
    scalerv_core__DOT___230474_ = 0;
    CData/*0:0*/ scalerv_core__DOT___233718_;
    scalerv_core__DOT___233718_ = 0;
    CData/*0:0*/ scalerv_core__DOT___233720_;
    scalerv_core__DOT___233720_ = 0;
    CData/*0:0*/ scalerv_core__DOT___233782_;
    scalerv_core__DOT___233782_ = 0;
    CData/*0:0*/ scalerv_core__DOT___233954_;
    scalerv_core__DOT___233954_ = 0;
    CData/*0:0*/ scalerv_core__DOT___234118_;
    scalerv_core__DOT___234118_ = 0;
    CData/*0:0*/ scalerv_core__DOT___249880___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249880___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___249884___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249884___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___249892___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249892___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___249900___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___249900___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___253666___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___253666___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___253810___DOT__int_fwire_0;
    scalerv_core__DOT___253810___DOT__int_fwire_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___253816___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___253816___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___253874___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___253874___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___253923___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___253923___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___254047___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___254047___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256667___DOT__int_fwire_1;
    scalerv_core__DOT___256667___DOT__int_fwire_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_0;
    scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_1;
    scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_2;
    scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_1;
    scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_2;
    scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_1;
    scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_2;
    scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___269017___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___269017___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___269703___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___269703___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___270303___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___270303___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_1;
    scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_2;
    scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___277301___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___277301___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___281292___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___281292___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___285049___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___285049___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___310422___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___310422___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1309;
    __VdfgRegularize_hd87f99a1_1_1309 = 0;
    // Body
    scalerv_core__DOT___031357_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031356_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___237080_)));
    scalerv_core__DOT___031358_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___237080_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___031356_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031356_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___237080_)));
    scalerv_core__DOT___058178_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___058175_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___058176_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058175_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___058176_)))));
    scalerv_core__DOT___038038_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___038035_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___038036_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038035_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___038036_)))));
    scalerv_core__DOT___060831_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___060828_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___060829_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060828_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___060829_)))));
    scalerv_core__DOT___042955_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042952_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042953_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042952_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042953_)))));
    scalerv_core__DOT___055252_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___055249_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___055250_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___055249_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___055250_)))));
    scalerv_core__DOT___031353_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031351_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031352_))));
    scalerv_core__DOT___031354_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031351_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031352_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031351_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031352_)))));
    scalerv_core__DOT___057273_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___057270_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___057271_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057270_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___057271_)))));
    scalerv_core__DOT___031302_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___234123_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___031300_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031300_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___234123_)));
    scalerv_core__DOT___031298_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031295_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031296_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031295_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031296_)))));
    scalerv_core__DOT___031313_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031311_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031312_))));
    scalerv_core__DOT___031314_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031311_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031312_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031311_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031312_)))));
    scalerv_core__DOT___031306_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031303_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031304_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031303_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031304_)))));
    scalerv_core__DOT___031346_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031343_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031344_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031343_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031344_)))));
    scalerv_core__DOT___043010_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043007_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043008_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043007_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043008_)))));
    scalerv_core__DOT___058929_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___058926_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___058927_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058926_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___058927_)))));
    scalerv_core__DOT___039382_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___039379_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___039380_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039379_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___039380_)))));
    scalerv_core__DOT___042958_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042956_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___042957_))));
    scalerv_core__DOT___042959_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042956_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042957_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042956_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042957_)))));
    scalerv_core__DOT___031317_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031315_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031316_))));
    vlSelfRef.scalerv_core__DOT___031318_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___031315_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031316_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031315_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031316_)))));
    scalerv_core__DOT___048602_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048600_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___048601_))));
    scalerv_core__DOT___048603_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___048600_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___048601_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048600_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___048601_)))));
    scalerv_core__DOT___031350_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031347_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031348_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031347_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031348_)))));
    scalerv_core__DOT___031310_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031307_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031308_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031307_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031308_)))));
    scalerv_core__DOT___040546_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___040543_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___040544_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040543_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___040544_)))));
    scalerv_core__DOT___060835_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___060832_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___060833_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___060832_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___060833_)))));
    scalerv_core__DOT___041771_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041768_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041769_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041768_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041769_)))));
    scalerv_core__DOT___031338_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031335_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031336_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031335_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031336_)))));
    scalerv_core__DOT___031342_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___099699_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___031340_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031340_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___099699_)));
    scalerv_core__DOT___249880___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___055249_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___055250_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___058926_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___058927_))) 
                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___057274_)) 
                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___057275_))) 
                          | (IData)(scalerv_core__DOT___058929_))) 
                      | (IData)(scalerv_core__DOT___055252_))) 
                  | (IData)(scalerv_core__DOT___043010_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043007_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___043008_)))));
    scalerv_core__DOT___230171_ = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___057274_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___057275_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057274_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___057275_)))) 
                                         | ((IData)(scalerv_core__DOT___043010_) 
                                            | ((IData)(scalerv_core__DOT___058929_) 
                                               | (IData)(scalerv_core__DOT___055252_)))));
    scalerv_core__DOT___249892___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___040543_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___040544_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___038035_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___038036_))) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___060828_)) 
                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___060829_))) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___042952_)) 
                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___042953_))) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031343_)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___031344_))) 
                                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031303_)) 
                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___031304_))) 
                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___057283_)) 
                                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___057284_))) 
                                          | (IData)(scalerv_core__DOT___031306_))) 
                                      | (IData)(scalerv_core__DOT___031346_))) 
                                  | (IData)(scalerv_core__DOT___042955_))) 
                              | (IData)(scalerv_core__DOT___060831_))) 
                          | (IData)(scalerv_core__DOT___038038_))) 
                      | (IData)(scalerv_core__DOT___040546_))) 
                  | (IData)(scalerv_core__DOT___060835_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___060832_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___060833_)))));
    scalerv_core__DOT___230178_ = (1U & ((((IData)(vlSelfRef.scalerv_core__DOT___057283_) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___057284_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___057283_)) 
                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___057284_)))) 
                                         | ((IData)(scalerv_core__DOT___038038_) 
                                            | ((IData)(scalerv_core__DOT___042955_) 
                                               | ((IData)(scalerv_core__DOT___031306_) 
                                                  | ((IData)(scalerv_core__DOT___060831_) 
                                                     | ((IData)(scalerv_core__DOT___040546_) 
                                                        | ((IData)(scalerv_core__DOT___060835_) 
                                                           | (IData)(scalerv_core__DOT___031346_)))))))));
    scalerv_core__DOT___249884___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___031307_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___031308_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___041768_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___041769_))) 
                       & ((IData)(scalerv_core__DOT___041771_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043362_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___043363_))))) 
                      | (IData)(scalerv_core__DOT___031310_))) 
                  | (IData)(scalerv_core__DOT___031350_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031347_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___031348_)))));
    scalerv_core__DOT___230173_ = (1U & ((IData)(scalerv_core__DOT___041771_) 
                                         | ((IData)(scalerv_core__DOT___031310_) 
                                            | ((IData)(scalerv_core__DOT___031350_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___043362_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___043363_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043362_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___043363_))))))));
    scalerv_core__DOT___249900___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___031335_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___031336_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031295_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___031296_))) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___057270_)) 
                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___057271_))) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031340_)) 
                                | (IData)(vlSelfRef.scalerv_core__DOT___099699_)) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031300_)) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___234123_)) 
                                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___039379_)) 
                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___039380_))) 
                                       & ((IData)(scalerv_core__DOT___039382_) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059542_)) 
                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___059543_))))) 
                                      | (IData)(scalerv_core__DOT___031302_))) 
                                  | (IData)(scalerv_core__DOT___031342_))) 
                              | (IData)(scalerv_core__DOT___057273_))) 
                          | (IData)(scalerv_core__DOT___031298_))) 
                      | (IData)(scalerv_core__DOT___031338_))) 
                  | (IData)(scalerv_core__DOT___058178_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___058175_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___058176_)))));
    scalerv_core__DOT___230176_ = (1U & ((IData)(scalerv_core__DOT___058178_) 
                                         | ((IData)(scalerv_core__DOT___031298_) 
                                            | ((IData)(scalerv_core__DOT___057273_) 
                                               | ((IData)(scalerv_core__DOT___031338_) 
                                                  | ((((IData)(vlSelfRef.scalerv_core__DOT___059542_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___059543_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059542_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___059543_)))) 
                                                     | ((IData)(scalerv_core__DOT___039382_) 
                                                        | ((IData)(scalerv_core__DOT___031302_) 
                                                           | (IData)(scalerv_core__DOT___031342_)))))))));
    scalerv_core__DOT___230180_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT__net44031)) 
                                         | (~ (((((IData)(vlSelfRef.scalerv_core__DOT___035792_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___035793_)) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035792_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___035793_)))) 
                                                | ((IData)(scalerv_core__DOT___042959_) 
                                                   | ((IData)(scalerv_core__DOT___031358_) 
                                                      | ((IData)(scalerv_core__DOT___031314_) 
                                                         | (IData)(scalerv_core__DOT___230171_))))) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___031318_) 
                                                   | ((IData)(scalerv_core__DOT___048603_) 
                                                      | ((IData)(scalerv_core__DOT___031354_) 
                                                         | (IData)(scalerv_core__DOT___230173_)))) 
                                                  | ((IData)(scalerv_core__DOT___230176_) 
                                                     | (IData)(scalerv_core__DOT___230178_)))))));
    scalerv_core__DOT___230211_ = (((IData)(scalerv_core__DOT___230176_) 
                                    | (((IData)(scalerv_core__DOT___230178_) 
                                        | (((IData)(scalerv_core__DOT___230173_) 
                                            | (((IData)(scalerv_core__DOT___230171_) 
                                                | (((IData)(scalerv_core__DOT___048603_) 
                                                    | (((IData)(scalerv_core__DOT___031354_) 
                                                        | (((IData)(scalerv_core__DOT___031314_) 
                                                            | (((IData)(scalerv_core__DOT___042959_) 
                                                                | (((IData)(scalerv_core__DOT___031358_) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___031318_) 
                                                                        | (~ 
                                                                           ((~ (IData)(vlSelfRef.scalerv_core__DOT___035792_)) 
                                                                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___035793_))))) 
                                                                       & (IData)(scalerv_core__DOT___031317_))) 
                                                                   & (IData)(scalerv_core__DOT___031357_))) 
                                                               & (IData)(scalerv_core__DOT___042958_))) 
                                                           & (IData)(scalerv_core__DOT___031313_))) 
                                                       & (IData)(scalerv_core__DOT___031353_))) 
                                                   & (IData)(scalerv_core__DOT___048602_))) 
                                               & (IData)(scalerv_core__DOT___249880___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                           & (IData)(scalerv_core__DOT___249884___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                       & (IData)(scalerv_core__DOT___249892___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                   & (IData)(scalerv_core__DOT___249900___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___092236_ = ((IData)(scalerv_core__DOT___230180_) 
                                             | ((IData)(scalerv_core__DOT___230211_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___058175_)));
    vlSelfRef.scalerv_core__DOT___233128_ = ((IData)(scalerv_core__DOT___230180_) 
                                             | ((IData)(scalerv_core__DOT___230211_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___055249_)));
    vlSelfRef.scalerv_core__DOT___091844_ = ((IData)(scalerv_core__DOT___230180_) 
                                             | ((IData)(scalerv_core__DOT___230211_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___039379_)));
    vlSelfRef.scalerv_core__DOT___233716_ = ((IData)(scalerv_core__DOT___230211_) 
                                             | ((IData)(scalerv_core__DOT___230180_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___233127_)));
    vlSelfRef.scalerv_core__DOT___230212_ = (1U & (
                                                   (~ (IData)(scalerv_core__DOT___230180_)) 
                                                   & (~ (IData)(scalerv_core__DOT___230211_))));
    scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___233716_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___090740_));
    scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___233716_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___036065_));
    scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___233716_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056026_));
    scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___233716_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___056062_));
    vlSelfRef.scalerv_core__DOT___273211___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___086585_));
    scalerv_core__DOT___230474_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___015874_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___230472_)))));
    scalerv_core__DOT___233782_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015870_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___233780_)) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___230212_));
    vlSelfRef.scalerv_core__DOT___236678_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___236674_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___015782_) 
                                                    | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_92)))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___048600_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___230212_)));
    vlSelfRef.scalerv_core__DOT___237083_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___230442_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___053830_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___237080_))));
    vlSelfRef.scalerv_core__DOT___084714_ = ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___084713_));
    vlSelfRef.scalerv_core__DOT___084716_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___031351_))));
    vlSelfRef.scalerv_core__DOT___038147_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___233128_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___055250_))));
    vlSelfRef.scalerv_core__DOT___233916_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___041090_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___233716_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___059543_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)))));
    scalerv_core__DOT___084586_ = ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___230442_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___056021_)));
    vlSelfRef.scalerv_core__DOT___084477_ = (((IData)(vlSelfRef.scalerv_core__DOT___230442_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___084470_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___084474_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015873_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___233780_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___230212_)));
    vlSelfRef.scalerv_core__DOT___058183_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___058176_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___058175_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___230212_)));
    vlSelfRef.scalerv_core__DOT___085618_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___031295_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___230212_));
    scalerv_core__DOT___270303___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___085620_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___230212_))));
    vlSelfRef.scalerv_core__DOT___086586_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___031335_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___230212_));
    vlSelfRef.scalerv_core__DOT___091843_ = ((IData)(vlSelfRef.scalerv_core__DOT___277362___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091840_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___091841_))));
    vlSelfRef.scalerv_core__DOT___099686_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___230373_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___233953_) 
                                                   & ((IData)(vlSelfRef.scalerv_core__DOT___226622_) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___226653_) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___041327_))))));
    vlSelfRef.scalerv_core__DOT___099701_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___099696_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___233830_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___099697_)))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___099699_)));
    scalerv_core__DOT___254047___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___234120_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___234121_)) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___234117_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___230212_))) 
           & ((IData)(scalerv_core__DOT___230180_) 
              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___234123_)) 
                 | (IData)(scalerv_core__DOT___230211_))));
    scalerv_core__DOT___253810___DOT__int_fwire_0 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___233716_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___230212_));
    scalerv_core__DOT___233954_ = ((IData)(vlSelfRef.scalerv_core__DOT___230259_) 
                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___226681_)) 
                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                         & (IData)(vlSelfRef.scalerv_core__DOT___234120_))));
    scalerv_core__DOT___234118_ = ((IData)(vlSelfRef.scalerv_core__DOT___230259_) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___230212_));
    vlSelfRef.scalerv_core__DOT___233715_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___230446_))));
    __VdfgRegularize_hd87f99a1_1_1309 = ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                         | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_92));
    vlSelfRef.scalerv_core__DOT___233831_ = ((IData)(vlSelfRef.scalerv_core__DOT___230259_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___233830_)));
    scalerv_core__DOT___233718_ = ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___230442_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___230470_)));
    vlSelfRef.scalerv_core__DOT___236621_ = ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___230446_));
    vlSelfRef.scalerv_core__DOT___230475_ = (((IData)(vlSelfRef.scalerv_core__DOT___043362_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___230444_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___043362_) 
                                                 & (IData)(scalerv_core__DOT___230474_)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___230444_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                                      & (IData)(scalerv_core__DOT___230474_)))));
    vlSelfRef.scalerv_core__DOT___233784_ = (((IData)(vlSelfRef.scalerv_core__DOT___233778_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___057274_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___233778_)) 
                                                | (((IData)(scalerv_core__DOT___233782_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___057274_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                                      & (IData)(scalerv_core__DOT___233782_)))));
    vlSelfRef.scalerv_core__DOT___042514_ = (((IData)(vlSelfRef.scalerv_core__DOT___084712_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___084714_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___084716_));
    vlSelfRef.scalerv_core__DOT___084587_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___042952_)) 
                                             & (IData)(scalerv_core__DOT___084586_));
    vlSelfRef.scalerv_core__DOT___041880_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___084477_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043007_)) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___230212_))));
    vlSelfRef.scalerv_core__DOT___085621_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___234120_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___083127_))) 
                                             & (IData)(scalerv_core__DOT___270303___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___040643_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031336_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___086586_));
    vlSelfRef.scalerv_core__DOT___036113_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___091843_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___091844_))));
    vlSelfRef.scalerv_core__DOT___038139_ = ((IData)(vlSelfRef.scalerv_core__DOT___099701_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___107087_)) 
                                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___099686_))));
    scalerv_core__DOT___253816___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___015904_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___233949_)) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___015904_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___233716_) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___233949_)) 
                  | (IData)(scalerv_core__DOT___253810___DOT__int_fwire_0)))) 
           & ((~ (IData)(scalerv_core__DOT___233954_)) 
              | (IData)(vlSelfRef.scalerv_core__DOT___015788_)));
    vlSelfRef.scalerv_core__DOT___085140_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015801_)) 
                                              & (IData)(scalerv_core__DOT___233954_)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___085138_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___057270_))));
    scalerv_core__DOT___085622_ = (1U & ((~ (IData)(scalerv_core__DOT___234118_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___085620_))));
    vlSelfRef.scalerv_core__DOT___234125_ = (((IData)(vlSelfRef.scalerv_core__DOT___234113_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___234117_) 
                                                 | (IData)(scalerv_core__DOT___234118_))) 
                                             & (IData)(scalerv_core__DOT___254047___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___040651_ = (((IData)(vlSelfRef.scalerv_core__DOT___233715_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___053831_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___237083_));
    scalerv_core__DOT___253874___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___015893_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___233716_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___015777_) 
              | (IData)(__VdfgRegularize_hd87f99a1_1_1309)));
    scalerv_core__DOT___269017___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___015895_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___233716_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___015779_) 
              | (IData)(__VdfgRegularize_hd87f99a1_1_1309)));
    scalerv_core__DOT___269703___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___015907_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___233716_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___015791_) 
              | (IData)(__VdfgRegularize_hd87f99a1_1_1309)));
    scalerv_core__DOT___253923___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___015906_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___233716_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___015790_) 
              | (IData)(__VdfgRegularize_hd87f99a1_1_1309)));
    scalerv_core__DOT___277301___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(vlSelfRef.scalerv_core__DOT___015905_) 
             & (IData)(vlSelfRef.scalerv_core__DOT___091805_)) 
            | (((IData)(vlSelfRef.scalerv_core__DOT___015905_) 
                & (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
               | (((IData)(vlSelfRef.scalerv_core__DOT___233716_) 
                   & (IData)(vlSelfRef.scalerv_core__DOT___091805_)) 
                  | (IData)(scalerv_core__DOT___253810___DOT__int_fwire_0)))) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___015789_) 
              | (IData)(__VdfgRegularize_hd87f99a1_1_1309)));
    scalerv_core__DOT___253666___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___015913_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___233716_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___015797_) 
              | (IData)(__VdfgRegularize_hd87f99a1_1_1309)));
    scalerv_core__DOT___285049___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___015914_) 
            | (IData)(vlSelfRef.scalerv_core__DOT___233716_)) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___015798_) 
              | (IData)(__VdfgRegularize_hd87f99a1_1_1309)));
    vlSelfRef.scalerv_core__DOT___038818_ = (((IData)(vlSelfRef.scalerv_core__DOT___233831_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___236665_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___236678_));
    vlSelfRef.scalerv_core__DOT___095029_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___015879_)) 
                                                   & (~ (IData)(scalerv_core__DOT___233718_))));
    scalerv_core__DOT___233720_ = (1U & (((~ (IData)(vlSelfRef.scalerv_core__DOT___015912_)) 
                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___233716_))) 
                                         | ((~ (IData)(scalerv_core__DOT___233718_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___015883_)))));
    vlSelfRef.scalerv_core__DOT___084257_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___233715_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___084255_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015911_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___233716_))) 
                                                      | ((~ (IData)(scalerv_core__DOT___233718_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___015882_))))));
    scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015892_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___236621_));
    scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015896_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___236621_));
    scalerv_core__DOT___281292___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___082941_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___236621_))));
    scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015909_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___236621_));
    scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015900_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___236621_));
    scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___233716_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___236621_));
    vlSelfRef.scalerv_core__DOT___042506_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___084587_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___236621_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___084583_)))));
    vlSelfRef.scalerv_core__DOT___233956_ = (((IData)(vlSelfRef.scalerv_core__DOT___233831_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___060244_)) 
                                             & (IData)(scalerv_core__DOT___253816___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___038807_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___085140_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___233831_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085157_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___085140_)))));
    vlSelfRef.scalerv_core__DOT___085623_ = (((IData)(vlSelfRef.scalerv_core__DOT___083122_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___083125_)) 
                                             & (IData)(scalerv_core__DOT___085622_));
    vlSelfRef.scalerv_core__DOT___233996_ = (((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___233993_)) 
                                             & (IData)(scalerv_core__DOT___253874___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___084544_ = (((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___084541_)) 
                                             & (IData)(scalerv_core__DOT___269017___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___085109_ = (((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___085106_)) 
                                             & (IData)(scalerv_core__DOT___269703___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___234029_ = (((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___234026_)) 
                                             & (IData)(scalerv_core__DOT___253923___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___091808_ = (((IData)(vlSelfRef.scalerv_core__DOT___233831_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___060730_)) 
                                             & (IData)(scalerv_core__DOT___277301___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___233846_ = (((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___233840_)) 
                                             & (IData)(scalerv_core__DOT___253666___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___098148_ = (((IData)(vlSelfRef.scalerv_core__DOT___230212_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___098145_)) 
                                             & (IData)(scalerv_core__DOT___285049___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___037441_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___233713_)) 
                                                    & (~ (IData)(scalerv_core__DOT___233720_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___233715_)) 
                                                      & (~ (IData)(scalerv_core__DOT___233720_)))));
    vlSelfRef.scalerv_core__DOT___095028_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___082917_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___082935_))) 
                                             & (IData)(scalerv_core__DOT___281292___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    scalerv_core__DOT___256667___DOT__int_fwire_1 = 
        ((IData)(scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_0) 
         & (IData)(scalerv_core__DOT___233718_));
    vlSelfRef.scalerv_core__DOT___040027_ = ((IData)(vlSelfRef.scalerv_core__DOT___085618_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___085621_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___085623_)));
    vlSelfRef.scalerv_core__DOT___040037_ = (((IData)(vlSelfRef.scalerv_core__DOT___233831_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___039520_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___233996_));
    vlSelfRef.scalerv_core__DOT___039483_ = (((IData)(vlSelfRef.scalerv_core__DOT___233831_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___234647_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___084544_));
    vlSelfRef.scalerv_core__DOT___039479_ = (((IData)(vlSelfRef.scalerv_core__DOT___233831_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___113054_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___085109_));
    vlSelfRef.scalerv_core__DOT___038811_ = (((IData)(vlSelfRef.scalerv_core__DOT___233831_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___040072_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___234029_));
    vlSelfRef.scalerv_core__DOT___038143_ = (((IData)(vlSelfRef.scalerv_core__DOT___093234_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___233831_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___233846_));
    vlSelfRef.scalerv_core__DOT___039475_ = (((IData)(vlSelfRef.scalerv_core__DOT___233831_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___038861_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098148_));
    scalerv_core__DOT___310422___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___095029_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___095028_))));
    vlSelfRef.scalerv_core__DOT___090741_ = (((IData)(vlSelfRef.scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(scalerv_core__DOT___233718_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015863_)) 
                                                | (((IData)(scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(scalerv_core__DOT___233718_)) 
                                                   | (((IData)(scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___015863_)) 
                                                      | (((IData)(scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(scalerv_core__DOT___233718_)) 
                                                         | (((IData)(scalerv_core__DOT___275956___DOT____VdfgRegularize_h4a015510_0_1) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___015863_)) 
                                                            | ((IData)(scalerv_core__DOT___256667___DOT__int_fwire_1) 
                                                               | ((IData)(scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___015863_)))))))));
    vlSelfRef.scalerv_core__DOT___081368_ = (((IData)(vlSelfRef.scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(scalerv_core__DOT___233718_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015867_)) 
                                                | (((IData)(scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(scalerv_core__DOT___233718_)) 
                                                   | (((IData)(scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___015867_)) 
                                                      | (((IData)(scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(scalerv_core__DOT___233718_)) 
                                                         | (((IData)(scalerv_core__DOT___265302___DOT____VdfgRegularize_h4a015510_0_1) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___015867_)) 
                                                            | ((IData)(scalerv_core__DOT___256667___DOT__int_fwire_1) 
                                                               | ((IData)(scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___015867_)))))))));
    vlSelfRef.scalerv_core__DOT___236622_ = (((IData)(vlSelfRef.scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(scalerv_core__DOT___233718_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015880_)) 
                                                | (((IData)(scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(scalerv_core__DOT___233718_)) 
                                                   | (((IData)(scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___015880_)) 
                                                      | (((IData)(scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(scalerv_core__DOT___233718_)) 
                                                         | (((IData)(scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_1) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___015880_)) 
                                                            | ((IData)(scalerv_core__DOT___256667___DOT__int_fwire_1) 
                                                               | ((IData)(scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___015880_)))))))));
    vlSelfRef.scalerv_core__DOT___084518_ = (((IData)(vlSelfRef.scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_3) 
                                              & (IData)(scalerv_core__DOT___233718_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_3) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015871_)) 
                                                | (((IData)(scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_2) 
                                                    & (IData)(scalerv_core__DOT___233718_)) 
                                                   | (((IData)(scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_2) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___015871_)) 
                                                      | (((IData)(scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_1) 
                                                          & (IData)(scalerv_core__DOT___233718_)) 
                                                         | (((IData)(scalerv_core__DOT___268985___DOT____VdfgRegularize_h4a015510_0_1) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___015871_)) 
                                                            | ((IData)(scalerv_core__DOT___256667___DOT__int_fwire_1) 
                                                               | ((IData)(scalerv_core__DOT___256667___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___015871_)))))))));
    vlSelfRef.scalerv_core__DOT___040647_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___230212_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___031303_))) 
                                             & (IData)(scalerv_core__DOT___310422___DOT____VdfgRegularize_h7e4a0fdf_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10018(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10018\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___385139___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011194_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177463_));
    vlSelfRef.scalerv_core__DOT___385139___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___177463_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011194_));
    vlSelfRef.scalerv_core__DOT___177500_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___011194_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___177473_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10019(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10019\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___177464_ = ((IData)(vlSelfRef.scalerv_core__DOT___011194_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011195_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___177463_)));
    vlSelfRef.scalerv_core__DOT___385138___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___011195_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177500_));
    vlSelfRef.scalerv_core__DOT___385138___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011195_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___177500_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10020(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10020\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___177474_ = ((IData)(vlSelfRef.scalerv_core__DOT___011194_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___011195_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___011196_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___177473_))));
    vlSelfRef.scalerv_core__DOT___385136___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011196_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___177464_));
    vlSelfRef.scalerv_core__DOT___385136___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___177464_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___011196_));
    vlSelfRef.scalerv_core__DOT___177465_ = ((IData)(vlSelfRef.scalerv_core__DOT___011196_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___177464_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10021(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10021\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6081 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016526_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___149902_)) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___149731_) 
                                                & (((~ (IData)(vlSelfRef.scalerv_core__DOT___149851_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___150175_)) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___150176_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___149848_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016526_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___149735_)) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___080180_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___095159_)))))) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___150176_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___149723_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10022(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10022\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net6080 = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016527_)) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___047745_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___150034_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___149902_))) 
                                            | (((IData)(vlSelfRef.scalerv_core__DOT___150180_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___149723_)) 
                                               | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___016527_)) 
                                                    & (((IData)(vlSelfRef.scalerv_core__DOT___047745_) 
                                                        & (IData)(vlSelfRef.scalerv_core__DOT___149848_)) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___149735_))) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___150180_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___149848_)) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___080107_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___080215_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___149851_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___150182_)))))) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___149731_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10023(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10023\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___148874_ = ((IData)(vlSelfRef.scalerv_core__DOT___146537_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___148867_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___148871_)));
    vlSelfRef.scalerv_core__DOT___148923_ = ((IData)(vlSelfRef.scalerv_core__DOT___146537_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___148916_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___148920_)));
    vlSelfRef.scalerv_core__DOT___148944_ = ((IData)(vlSelfRef.scalerv_core__DOT___146537_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___148916_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___148871_)));
    vlSelfRef.scalerv_core__DOT___148933_ = ((IData)(vlSelfRef.scalerv_core__DOT___146537_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___148867_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___148920_)));
    vlSelfRef.scalerv_core__DOT___349367___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___148933_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___147742_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10024(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10024\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_530 = ((IData)(vlSelfRef.scalerv_core__DOT___141681_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___146537_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_532 = ((IData)(vlSelfRef.scalerv_core__DOT___141686_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___146537_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10025(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10025\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382925___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011341_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10026(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10026\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382941___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011337_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10027(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10027\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382952___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011334_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10028(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10028\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382965___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011330_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10029(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10029\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382972___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011328_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10030(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10030\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382985___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011324_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10031(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10031\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382998___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011321_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10032(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10032\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383004___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011319_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10033(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10033\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383073___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011303_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10034(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10034\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383090___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011297_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10035(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10035\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383095___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011294_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10036(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10036\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383101___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011293_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10037(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10037\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383106___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011290_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10038(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10038\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383124___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011285_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10039(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10039\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383144___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011282_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10040(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10040\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383162___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011280_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10041(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10041\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383166___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011279_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10042(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10042\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383190___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___011274_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10043(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10043\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433169___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___002024_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10044(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10044\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433171___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___002023_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10045(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10045\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433173___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___002022_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10046(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10046\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433181___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___002020_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10047(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10047\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433183___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___002019_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10048(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10048\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433185___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___002018_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10049(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10049\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433383___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___002001_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10050(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10050\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433389___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___002000_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10051(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10051\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433397___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001999_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10052(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10052\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433407___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001998_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10053(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10053\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433415___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001997_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10054(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10054\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433421___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001996_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10055(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10055\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433428___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001995_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10056(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10056\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433434___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001994_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10057(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10057\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434282___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001929_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10058(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10058\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434293___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001928_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10059(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10059\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434304___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001927_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10060(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10060\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434314___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001926_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10061(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10061\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434337___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001924_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10062(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10062\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434347___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001923_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10063(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10063\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434357___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001922_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10064(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10064\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435275___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001848_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10065(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10065\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435502___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001832_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10066(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10066\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435928___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001797_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10067(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10067\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436458___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001729_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10068(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10068\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436460___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001728_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10069(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10069\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436462___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001727_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10070(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10070\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436464___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001726_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10071(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10071\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436466___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001725_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10072(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10072\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436468___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001724_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10073(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10073\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436470___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001723_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10074(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10074\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436472___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001722_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10075(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10075\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436476___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001721_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10076(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10076\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436478___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001720_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10077(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10077\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436481___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001719_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10078(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10078\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436483___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001718_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10079(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10079\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436485___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001717_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10080(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10080\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436487___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001716_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10081(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10081\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436489___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001715_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10082(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10082\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436491___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001714_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10083(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10083\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436496___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001713_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10084(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10084\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436497___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001712_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10085(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10085\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436498___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001711_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10086(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10086\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436499___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001710_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10087(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10087\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436500___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001709_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10088(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10088\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436502___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001708_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10089(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10089\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436503___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001707_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10090(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10090\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436504___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001706_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10091(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10091\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436505___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001705_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10092(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10092\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436506___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001704_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10093(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10093\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436508___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001703_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10094(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10094\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436509___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001702_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10095(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10095\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436510___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001701_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10096(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10096\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436511___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001700_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10097(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10097\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436512___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001699_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10098(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10098\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436514___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001698_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10099(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10099\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436523___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001689_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10100(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10100\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436524___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001688_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10101(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10101\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436525___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001687_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10102(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10102\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436526___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001686_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10103(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10103\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436527___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001685_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10104(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10104\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436528___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001684_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10105(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10105\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436529___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001683_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10106(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10106\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436530___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001682_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10107(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10107\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436531___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001681_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10108(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10108\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436533___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001680_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10109(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10109\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436534___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001679_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10110(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10110\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436535___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001678_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10111(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10111\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436536___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001677_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10112(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10112\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436537___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001676_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10113(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10113\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436538___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001675_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10114(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10114\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436539___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001674_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10115(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10115\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436540___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001673_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10116(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10116\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436541___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001672_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10117(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10117\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436542___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001671_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10118(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10118\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436544___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001670_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10119(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10119\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436545___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001669_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10120(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10120\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436546___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001668_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10121(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10121\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436547___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001667_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10122(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10122\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436548___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001666_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10123(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10123\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436549___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001665_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10124(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10124\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436550___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001664_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10125(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10125\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436551___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001663_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10126(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10126\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436552___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001662_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10127(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10127\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436553___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001661_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10128(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10128\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436555___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001660_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10129(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10129\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436556___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001659_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10130(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10130\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436557___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001658_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10131(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10131\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436558___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001657_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10132(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10132\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436559___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001656_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10133(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10133\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436560___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001655_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10134(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10134\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436561___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001654_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10135(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10135\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436562___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001653_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10136(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10136\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436563___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001652_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10137(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10137\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436564___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001651_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10138(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10138\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436565___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001650_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10139(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10139\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___438284___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000007_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10140(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10140\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___442720___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001157_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10141(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10141\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___064114_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT__c_len__05b3__05d) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___159111_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000005_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___159111_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10142(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10142\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_644 = ((IData)(vlSelfRef.scalerv_core__DOT___159111_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___159751_));
    vlSelfRef.scalerv_core__DOT___064112_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___037609_) 
                                                     | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_644))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___159751_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___037609_))));
    vlSelfRef.scalerv_core__DOT___076496_ = (1U & (
                                                   (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___037610_) 
                                                     | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_644))) 
                                                   | ((~ 
                                                       (((IData)(vlSelfRef.scalerv_core__DOT___037609_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___037610_)) 
                                                        | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037609_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___037610_))))) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___159751_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10143(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10143\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___159112_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037613_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___159109_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___159408_ = (((IData)(vlSelfRef.scalerv_core__DOT___037613_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___159109_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___159565_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___037611_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___159108_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___159111_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10144(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10144\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___159760_ = ((IData)(vlSelfRef.scalerv_core__DOT___000006_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10145(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10145\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___363847___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___000004_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10146(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10146\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___159774_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000002_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10147(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10147\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___159775_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013591_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10148(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10148\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___159776_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013590_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10149(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10149\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___159778_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___013589_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10150(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10150\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382912___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011343_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10151(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10151\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382920___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011342_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10152(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10152\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382930___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011340_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10153(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10153\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382935___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011339_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10154(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10154\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382938___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011338_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10155(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10155\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382945___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011336_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10156(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10156\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382948___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011335_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10157(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10157\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382956___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011333_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10158(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10158\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382959___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011332_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10159(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10159\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382962___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011331_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10160(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10160\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382969___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011329_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10161(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10161\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382975___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011327_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10162(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10162\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382979___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011326_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10163(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10163\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382982___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011325_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10164(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10164\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382988___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011323_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10165(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10165\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___382995___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011322_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10166(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10166\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383001___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011320_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10167(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10167\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383007___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011318_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10168(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10168\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383010___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011317_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10169(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10169\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383021___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011316_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10170(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10170\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383024___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011315_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10171(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10171\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383027___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011314_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10172(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10172\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383037___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011313_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10173(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10173\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383041___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011312_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10174(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10174\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383046___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011311_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10175(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10175\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383053___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011309_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10176(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10176\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383057___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011308_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10177(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10177\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383062___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011307_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10178(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10178\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383065___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011306_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10179(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10179\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383067___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011305_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10180(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10180\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383070___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011304_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10181(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10181\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383092___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011296_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10182(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10182\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383094___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011295_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10183(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10183\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383103___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011292_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10184(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10184\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383105___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011291_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10185(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10185\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176665_ = ((IData)(vlSelfRef.scalerv_core__DOT___011286_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10186(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10186\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383129___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011284_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10187(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10187\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383154___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011281_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10188(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10188\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383169___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011278_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10189(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10189\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383178___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011277_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10190(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10190\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383181___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011276_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10191(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10191\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383184___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011275_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10192(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10192\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383193___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011273_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10193(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10193\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383198___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011272_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10194(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10194\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___383202___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___011271_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10195(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10195\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433179___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002021_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10196(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10196\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433252___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002017_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10197(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10197\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433260___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002016_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10198(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10198\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433266___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002015_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10199(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10199\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433272___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002014_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10200(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10200\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433277___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002013_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10201(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10201\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433283___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002012_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10202(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10202\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433291___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002011_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10203(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10203\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433297___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002010_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10204(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10204\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433314___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002009_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10205(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10205\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433321___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002008_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10206(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10206\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433329___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002007_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10207(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10207\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433338___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002006_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10208(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10208\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433352___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002005_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10209(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10209\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433359___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002004_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10210(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10210\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433366___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002003_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10211(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10211\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433373___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___002002_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10212(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10212\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433509___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001993_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10213(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10213\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433520___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001992_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10214(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10214\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433531___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001991_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10215(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10215\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433541___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001990_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10216(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10216\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433556___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001989_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10217(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10217\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433566___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001988_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10218(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10218\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433577___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001987_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10219(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10219\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433588___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001986_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10220(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10220\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433599___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001985_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10221(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10221\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433609___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001984_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10222(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10222\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433618___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001983_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10223(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10223\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433626___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001982_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10224(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10224\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433635___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001981_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10225(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10225\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433643___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001980_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10226(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10226\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433652___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001979_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10227(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10227\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433661___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001978_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10228(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10228\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433673___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001977_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10229(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10229\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433681___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001976_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10230(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10230\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433689___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001975_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10231(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10231\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433697___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001974_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10232(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10232\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433712___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001973_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10233(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10233\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433721___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001972_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10234(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10234\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433730___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001971_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10235(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10235\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433738___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001970_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10236(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10236\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433749___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001969_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10237(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10237\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433760___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001968_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10238(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10238\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433769___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001967_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10239(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10239\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433777___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001966_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10240(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10240\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433785___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001965_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10241(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10241\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433793___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001964_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10242(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10242\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433801___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001963_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10243(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10243\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433809___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001962_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10244(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10244\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433875___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001961_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10245(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10245\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433885___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001960_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10246(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10246\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433895___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001959_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10247(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10247\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433904___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001958_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10248(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10248\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433916___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001957_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10249(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10249\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433925___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001956_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10250(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10250\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433933___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001955_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10251(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10251\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433941___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001954_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10252(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10252\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433953___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001953_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10253(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10253\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433963___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001952_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10254(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10254\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433974___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001951_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10255(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10255\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433984___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001950_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10256(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10256\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___433995___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001949_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10257(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10257\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434007___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001948_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10258(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10258\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434017___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001947_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10259(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10259\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434027___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001946_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10260(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10260\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___217239_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___001937_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10261(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10261\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434326___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001925_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10262(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10262\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434371___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001921_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10263(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10263\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434382___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001920_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10264(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10264\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434393___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001919_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10265(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10265\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434404___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001918_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10266(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10266\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434416___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001917_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10267(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10267\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434427___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001916_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10268(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10268\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434438___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001915_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10269(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10269\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434451___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001914_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10270(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10270\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434465___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001913_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10271(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10271\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434477___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001912_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10272(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10272\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434489___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001911_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10273(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10273\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434500___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001910_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10274(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10274\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434511___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001909_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10275(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10275\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434523___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001908_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10276(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10276\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434534___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001907_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10277(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10277\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434545___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001906_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10278(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10278\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434560___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001905_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10279(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10279\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434572___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001904_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10280(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10280\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434585___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001903_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10281(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10281\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434596___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001902_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10282(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10282\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434608___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001901_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10283(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10283\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434620___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001900_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10284(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10284\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434631___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001899_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10285(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10285\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434642___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001898_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10286(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10286\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434698___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001897_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10287(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10287\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434709___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001896_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10288(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10288\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434720___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001895_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10289(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10289\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434733___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001894_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10290(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10290\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434745___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001893_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10291(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10291\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434755___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001892_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10292(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10292\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434765___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001891_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10293(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10293\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434776___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001890_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10294(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10294\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434788___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001889_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10295(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10295\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434798___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001888_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10296(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10296\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434808___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001887_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10297(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10297\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434819___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001886_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10298(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10298\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434831___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001885_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10299(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10299\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434842___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001884_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10300(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10300\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434854___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001883_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10301(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10301\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434864___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001882_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10302(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10302\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434874___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001881_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10303(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10303\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434884___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001880_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10304(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10304\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434894___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001879_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10305(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10305\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434905___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001878_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10306(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10306\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434915___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001877_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10307(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10307\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434926___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001876_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10308(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10308\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434936___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001875_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10309(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10309\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434947___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001874_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10310(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10310\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434959___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001873_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10311(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10311\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434972___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001872_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10312(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10312\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434982___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001871_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10313(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10313\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___434992___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001870_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10314(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10314\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435003___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001869_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10315(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10315\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435014___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001868_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10316(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10316\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435024___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001867_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10317(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10317\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435034___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001866_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10318(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10318\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435091___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001865_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10319(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10319\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435102___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001864_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10320(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10320\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435112___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001863_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10321(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10321\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435122___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001862_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10322(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10322\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435132___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001861_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10323(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10323\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435142___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001860_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10324(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10324\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435152___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001859_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10325(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10325\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435163___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001858_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10326(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10326\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435175___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001857_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10327(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10327\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435188___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001856_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10328(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10328\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435198___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001855_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10329(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10329\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435209___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001854_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10330(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10330\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435219___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001853_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10331(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10331\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435230___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001852_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10332(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10332\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435240___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001851_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10333(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10333\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435250___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001850_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10334(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10334\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218275_ = ((IData)(vlSelfRef.scalerv_core__DOT___001849_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10335(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10335\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218295_ = ((IData)(vlSelfRef.scalerv_core__DOT___001847_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10336(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10336\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218306_ = ((IData)(vlSelfRef.scalerv_core__DOT___001846_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10337(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10337\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218316_ = ((IData)(vlSelfRef.scalerv_core__DOT___001845_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10338(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10338\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218326_ = ((IData)(vlSelfRef.scalerv_core__DOT___001844_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10339(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10339\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218337_ = ((IData)(vlSelfRef.scalerv_core__DOT___001843_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10340(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10340\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218347_ = ((IData)(vlSelfRef.scalerv_core__DOT___001842_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10341(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10341\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218357_ = ((IData)(vlSelfRef.scalerv_core__DOT___001841_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10342(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10342\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218367_ = ((IData)(vlSelfRef.scalerv_core__DOT___001840_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10343(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10343\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218378_ = ((IData)(vlSelfRef.scalerv_core__DOT___001839_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10344(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10344\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218389_ = ((IData)(vlSelfRef.scalerv_core__DOT___001838_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10345(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10345\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218399_ = ((IData)(vlSelfRef.scalerv_core__DOT___001837_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10346(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10346\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218410_ = ((IData)(vlSelfRef.scalerv_core__DOT___001836_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10347(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10347\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218420_ = ((IData)(vlSelfRef.scalerv_core__DOT___001835_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10348(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10348\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218430_ = ((IData)(vlSelfRef.scalerv_core__DOT___001834_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10349(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10349\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218486_ = ((IData)(vlSelfRef.scalerv_core__DOT___001833_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10350(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10350\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218506_ = ((IData)(vlSelfRef.scalerv_core__DOT___001831_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10351(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10351\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218516_ = ((IData)(vlSelfRef.scalerv_core__DOT___001830_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10352(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10352\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218526_ = ((IData)(vlSelfRef.scalerv_core__DOT___001829_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10353(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10353\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218537_ = ((IData)(vlSelfRef.scalerv_core__DOT___001828_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10354(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10354\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218548_ = ((IData)(vlSelfRef.scalerv_core__DOT___001827_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10355(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10355\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___218558_ = ((IData)(vlSelfRef.scalerv_core__DOT___001826_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10356(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10356\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435581___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001825_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10357(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10357\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435591___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001824_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10358(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10358\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435600___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001823_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10359(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10359\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435609___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001822_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10360(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10360\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435618___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001821_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10361(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10361\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435629___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001820_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10362(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10362\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435638___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001819_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10363(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10363\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435647___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001818_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10364(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10364\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435662___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001817_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10365(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10365\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435672___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001816_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10366(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10366\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435683___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001815_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10367(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10367\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435693___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001814_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10368(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10368\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435703___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001813_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10369(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10369\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435714___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001812_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10370(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10370\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435724___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001811_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10371(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10371\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435736___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001810_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10372(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10372\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435747___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001809_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10373(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10373\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435757___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001808_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10374(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10374\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435767___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001807_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10375(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10375\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435779___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001806_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10376(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10376\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435790___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001805_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10377(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10377\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435800___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001804_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10378(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10378\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435810___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001803_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10379(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10379\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435820___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001802_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10380(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10380\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435879___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001801_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10381(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10381\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435891___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001800_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10382(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10382\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435903___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001799_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10383(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10383\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435915___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001798_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10384(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10384\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435940___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001796_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10385(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10385\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435952___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001795_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10386(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10386\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435964___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001794_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10387(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10387\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435979___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001793_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10388(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10388\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___435990___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001792_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10389(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10389\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436002___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001791_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10390(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10390\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436014___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001790_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10391(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10391\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436029___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001789_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10392(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10392\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436041___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001788_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10393(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10393\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436053___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001787_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10394(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10394\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436065___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001786_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10395(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10395\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436078___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001785_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10396(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10396\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436090___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001784_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10397(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10397\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436103___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001783_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10398(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10398\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436115___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001782_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10399(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10399\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436127___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001781_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10400(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10400\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436139___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001780_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10401(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10401\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436153___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001779_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10402(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10402\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436165___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001778_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10403(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10403\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219117_ = ((IData)(vlSelfRef.scalerv_core__DOT___001777_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10404(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10404\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219129_ = ((IData)(vlSelfRef.scalerv_core__DOT___001776_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10405(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10405\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219141_ = ((IData)(vlSelfRef.scalerv_core__DOT___001775_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10406(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10406\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219153_ = ((IData)(vlSelfRef.scalerv_core__DOT___001774_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10407(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10407\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219165_ = ((IData)(vlSelfRef.scalerv_core__DOT___001773_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10408(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10408\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219177_ = ((IData)(vlSelfRef.scalerv_core__DOT___001772_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10409(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10409\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219189_ = ((IData)(vlSelfRef.scalerv_core__DOT___001771_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10410(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10410\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___219201_ = ((IData)(vlSelfRef.scalerv_core__DOT___001770_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10411(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10411\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436334___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001761_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10412(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10412\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436339___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001760_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10413(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10413\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436344___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001759_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10414(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10414\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436349___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001758_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10415(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10415\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436355___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001757_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10416(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10416\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436360___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001756_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10417(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10417\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436365___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001755_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10418(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10418\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436370___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001754_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10419(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10419\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436375___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001753_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10420(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10420\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436379___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001752_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10421(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10421\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436383___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001751_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10422(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10422\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436387___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001750_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10423(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10423\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436391___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001749_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10424(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10424\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436395___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001748_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10425(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10425\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436399___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001747_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10426(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10426\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436403___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001746_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10427(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10427\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436515___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001697_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10428(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10428\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436516___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001696_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10429(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10429\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436517___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001695_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10430(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10430\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436518___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001694_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10431(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10431\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436519___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001693_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10432(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10432\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436520___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001692_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10433(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10433\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436521___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001691_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10434(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10434\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___436522___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001690_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10435(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10435\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___439523___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001165_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10436(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10436\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___439525___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001164_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159722_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10437(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10437\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___064116_ = (((IData)(vlSelfRef.scalerv_core__DOT__c_len__05b1__05d) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___159111_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000003_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___159722_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10438(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10438\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___176668_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___098015_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)))));
    vlSelfRef.scalerv_core__DOT___219252_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098015_));
    vlSelfRef.scalerv_core__DOT___216697_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098015_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098006_));
    vlSelfRef.scalerv_core__DOT___216661_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___176694_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___216660_))));
    vlSelfRef.scalerv_core__DOT___216673_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___176694_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___216351_))));
    vlSelfRef.scalerv_core__DOT___216683_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___176694_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___216356_))));
    vlSelfRef.scalerv_core__DOT___216692_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___176694_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___216357_))));
    vlSelfRef.scalerv_core__DOT___216715_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___176694_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___216363_))));
    vlSelfRef.scalerv_core__DOT___216725_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___176694_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___216364_))));
    vlSelfRef.scalerv_core__DOT___216735_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___176694_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___216365_))));
    vlSelfRef.scalerv_core__DOT___219287_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___176685_));
    vlSelfRef.scalerv_core__DOT___159732_ = ((IData)(vlSelfRef.scalerv_core__DOT___363806___DOT__int_fwire_1) 
                                             | ((((((~ (IData)(vlSelfRef.scalerv_core__DOT___098015_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT__c_len__05b1__05d)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___445344___DOT__int_fwire_2)) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___058364_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___046196_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037324_)));
    vlSelfRef.scalerv_core__DOT___216659_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___216658_));
    vlSelfRef.scalerv_core__DOT___216672_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___216671_));
    vlSelfRef.scalerv_core__DOT___216682_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___216681_));
    vlSelfRef.scalerv_core__DOT___216691_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___216690_));
    vlSelfRef.scalerv_core__DOT___216714_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___216713_));
    vlSelfRef.scalerv_core__DOT___216724_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___216723_));
    vlSelfRef.scalerv_core__DOT___216734_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___216733_));
    vlSelfRef.scalerv_core__DOT___218638_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___218269_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___218635_)))));
    vlSelfRef.scalerv_core__DOT___218658_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___218290_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___218656_)))));
    vlSelfRef.scalerv_core__DOT___218667_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___218301_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___218665_)))));
    vlSelfRef.scalerv_core__DOT___218676_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___218311_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___218674_)))));
    vlSelfRef.scalerv_core__DOT___218685_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___218321_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___218683_)))));
    vlSelfRef.scalerv_core__DOT___218695_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___218331_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___218693_)))));
    vlSelfRef.scalerv_core__DOT___218706_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___218342_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___218703_)))));
    vlSelfRef.scalerv_core__DOT___217624_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217232_)));
    vlSelfRef.scalerv_core__DOT___218152_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217795_)));
    vlSelfRef.scalerv_core__DOT___217754_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217369_)));
    vlSelfRef.scalerv_core__DOT___217764_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217380_)));
    vlSelfRef.scalerv_core__DOT___217774_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217390_)));
    vlSelfRef.scalerv_core__DOT___217786_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217399_)));
    vlSelfRef.scalerv_core__DOT___217806_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217420_)));
    vlSelfRef.scalerv_core__DOT___217815_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217429_)));
    vlSelfRef.scalerv_core__DOT___217825_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217438_)));
    vlSelfRef.scalerv_core__DOT___218714_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218352_)));
    vlSelfRef.scalerv_core__DOT___218733_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218373_)));
    vlSelfRef.scalerv_core__DOT___218743_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218383_)));
    vlSelfRef.scalerv_core__DOT___218754_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218394_)));
    vlSelfRef.scalerv_core__DOT___218763_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218405_)));
    vlSelfRef.scalerv_core__DOT___218772_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218415_)));
    vlSelfRef.scalerv_core__DOT___218781_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218425_)));
    vlSelfRef.scalerv_core__DOT___219113_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218713_)));
    vlSelfRef.scalerv_core__DOT___219137_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218732_)));
    vlSelfRef.scalerv_core__DOT___219149_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218742_)));
    vlSelfRef.scalerv_core__DOT___219161_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218752_)));
    vlSelfRef.scalerv_core__DOT___219173_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218762_)));
    vlSelfRef.scalerv_core__DOT___219185_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218771_)));
    vlSelfRef.scalerv_core__DOT___219197_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218780_)));
    vlSelfRef.scalerv_core__DOT___218114_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217753_)));
    vlSelfRef.scalerv_core__DOT___218125_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217763_)));
    vlSelfRef.scalerv_core__DOT___218134_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217773_)));
    vlSelfRef.scalerv_core__DOT___218143_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217785_)));
    vlSelfRef.scalerv_core__DOT___218161_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217805_)));
    vlSelfRef.scalerv_core__DOT___218170_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217814_)));
    vlSelfRef.scalerv_core__DOT___218179_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217823_)));
    vlSelfRef.scalerv_core__DOT___218190_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217834_)));
    vlSelfRef.scalerv_core__DOT___218203_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217844_)));
    vlSelfRef.scalerv_core__DOT___218212_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217853_)));
    vlSelfRef.scalerv_core__DOT___218222_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217863_)));
    vlSelfRef.scalerv_core__DOT___218231_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217873_)));
    vlSelfRef.scalerv_core__DOT___218241_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217884_)));
    vlSelfRef.scalerv_core__DOT___218250_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217894_)));
    vlSelfRef.scalerv_core__DOT___218259_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217904_)));
    vlSelfRef.scalerv_core__DOT___218353_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217989_)));
    vlSelfRef.scalerv_core__DOT___218374_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218011_)));
    vlSelfRef.scalerv_core__DOT___218384_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218020_)));
    vlSelfRef.scalerv_core__DOT___218395_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218030_)));
    vlSelfRef.scalerv_core__DOT___218406_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218039_)));
    vlSelfRef.scalerv_core__DOT___218416_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218049_)));
    vlSelfRef.scalerv_core__DOT___218426_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218058_)));
    vlSelfRef.scalerv_core__DOT___217796_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217409_)));
    vlSelfRef.scalerv_core__DOT___217836_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217450_)));
    vlSelfRef.scalerv_core__DOT___217845_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217460_)));
    vlSelfRef.scalerv_core__DOT___217854_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217470_)));
    vlSelfRef.scalerv_core__DOT___217864_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217480_)));
    vlSelfRef.scalerv_core__DOT___217875_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217491_)));
    vlSelfRef.scalerv_core__DOT___217885_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217501_)));
    vlSelfRef.scalerv_core__DOT___217895_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217511_)));
    vlSelfRef.scalerv_core__DOT___217905_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217522_)));
    vlSelfRef.scalerv_core__DOT___217536_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217143_)));
    vlSelfRef.scalerv_core__DOT___217548_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217157_)));
    vlSelfRef.scalerv_core__DOT___217559_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217166_)));
    vlSelfRef.scalerv_core__DOT___217569_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217177_)));
    vlSelfRef.scalerv_core__DOT___217579_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217188_)));
    vlSelfRef.scalerv_core__DOT___217590_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217199_)));
    vlSelfRef.scalerv_core__DOT___217600_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217208_)));
    vlSelfRef.scalerv_core__DOT___217610_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217219_)));
    vlSelfRef.scalerv_core__DOT___217635_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217244_)));
    vlSelfRef.scalerv_core__DOT___217646_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217254_)));
    vlSelfRef.scalerv_core__DOT___217657_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217264_)));
    vlSelfRef.scalerv_core__DOT___217668_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217273_)));
    vlSelfRef.scalerv_core__DOT___217679_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217282_)));
    vlSelfRef.scalerv_core__DOT___217689_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217292_)));
    vlSelfRef.scalerv_core__DOT___217699_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217302_)));
    vlSelfRef.scalerv_core__DOT___218522_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218151_)));
    vlSelfRef.scalerv_core__DOT___217410_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217032_)));
    vlSelfRef.scalerv_core__DOT___217451_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217064_)));
    vlSelfRef.scalerv_core__DOT___217461_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217074_)));
    vlSelfRef.scalerv_core__DOT___217471_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217084_)));
    vlSelfRef.scalerv_core__DOT___217481_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217093_)));
    vlSelfRef.scalerv_core__DOT___217492_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217103_)));
    vlSelfRef.scalerv_core__DOT___217502_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217114_)));
    vlSelfRef.scalerv_core__DOT___217512_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217123_)));
    vlSelfRef.scalerv_core__DOT___217524_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217132_)));
    vlSelfRef.scalerv_core__DOT___217914_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217535_)));
    vlSelfRef.scalerv_core__DOT___217923_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217547_)));
    vlSelfRef.scalerv_core__DOT___217932_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217557_)));
    vlSelfRef.scalerv_core__DOT___217941_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217568_)));
    vlSelfRef.scalerv_core__DOT___217951_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217578_)));
    vlSelfRef.scalerv_core__DOT___217961_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217589_)));
    vlSelfRef.scalerv_core__DOT___217970_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217599_)));
    vlSelfRef.scalerv_core__DOT___217980_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217609_)));
    vlSelfRef.scalerv_core__DOT___217991_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217623_)));
    vlSelfRef.scalerv_core__DOT___218003_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217634_)));
    vlSelfRef.scalerv_core__DOT___218012_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217645_)));
    vlSelfRef.scalerv_core__DOT___218021_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217656_)));
    vlSelfRef.scalerv_core__DOT___218031_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217666_)));
    vlSelfRef.scalerv_core__DOT___218040_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217678_)));
    vlSelfRef.scalerv_core__DOT___218050_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217688_)));
    vlSelfRef.scalerv_core__DOT___218059_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217698_)));
    vlSelfRef.scalerv_core__DOT___218270_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217913_)));
    vlSelfRef.scalerv_core__DOT___218282_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217922_)));
    vlSelfRef.scalerv_core__DOT___218291_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217931_)));
    vlSelfRef.scalerv_core__DOT___218302_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217940_)));
    vlSelfRef.scalerv_core__DOT___218312_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217950_)));
    vlSelfRef.scalerv_core__DOT___218322_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217960_)));
    vlSelfRef.scalerv_core__DOT___218332_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217969_)));
    vlSelfRef.scalerv_core__DOT___218343_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___217979_)));
    vlSelfRef.scalerv_core__DOT___218481_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218113_)));
    vlSelfRef.scalerv_core__DOT___218493_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218124_)));
    vlSelfRef.scalerv_core__DOT___218502_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218133_)));
    vlSelfRef.scalerv_core__DOT___218512_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218142_)));
    vlSelfRef.scalerv_core__DOT___218533_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218160_)));
    vlSelfRef.scalerv_core__DOT___218543_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218169_)));
    vlSelfRef.scalerv_core__DOT___218554_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218178_)));
    vlSelfRef.scalerv_core__DOT___218566_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218189_)));
    vlSelfRef.scalerv_core__DOT___218583_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218211_)));
    vlSelfRef.scalerv_core__DOT___218591_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218221_)));
    vlSelfRef.scalerv_core__DOT___218599_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218230_)));
    vlSelfRef.scalerv_core__DOT___218609_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218240_)));
    vlSelfRef.scalerv_core__DOT___218617_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218249_)));
    vlSelfRef.scalerv_core__DOT___218625_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218258_)));
    vlSelfRef.scalerv_core__DOT___218839_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218480_)));
    vlSelfRef.scalerv_core__DOT___218850_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218492_)));
    vlSelfRef.scalerv_core__DOT___218861_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218501_)));
    vlSelfRef.scalerv_core__DOT___218872_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218511_)));
    vlSelfRef.scalerv_core__DOT___218884_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218521_)));
    vlSelfRef.scalerv_core__DOT___218895_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218532_)));
    vlSelfRef.scalerv_core__DOT___218906_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218542_)));
    vlSelfRef.scalerv_core__DOT___218917_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___218553_)));
    vlSelfRef.scalerv_core__DOT___218363_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___218362_));
    vlSelfRef.scalerv_core__DOT___176606_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023230_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___037325_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037325_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023230_)));
    vlSelfRef.scalerv_core__DOT___159735_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___037325_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023230_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037325_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___023230_)))));
    vlSelfRef.scalerv_core__DOT___218648_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___218646_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___218281_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217066_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216743_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___217064_)))));
    vlSelfRef.scalerv_core__DOT___217076_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216754_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___217074_)))));
    vlSelfRef.scalerv_core__DOT___217086_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216761_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___217084_)))));
    vlSelfRef.scalerv_core__DOT___217095_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216769_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___217093_)))));
    vlSelfRef.scalerv_core__DOT___217105_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216777_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___217103_)))));
    vlSelfRef.scalerv_core__DOT___217116_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216784_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___217114_)))));
    vlSelfRef.scalerv_core__DOT___217125_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216792_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___217123_)))));
    vlSelfRef.scalerv_core__DOT___217134_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216800_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___217132_)))));
    vlSelfRef.scalerv_core__DOT___217034_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___216706_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___217032_)))));
    vlSelfRef.scalerv_core__DOT___216880_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216878_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216546_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217233_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216878_))));
    vlSelfRef.scalerv_core__DOT___216812_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216809_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216485_)));
    vlSelfRef.scalerv_core__DOT___217145_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216809_))));
    vlSelfRef.scalerv_core__DOT___217158_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216817_))));
    vlSelfRef.scalerv_core__DOT___217167_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216824_))));
    vlSelfRef.scalerv_core__DOT___217178_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216831_))));
    vlSelfRef.scalerv_core__DOT___216847_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216519_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216845_)));
    vlSelfRef.scalerv_core__DOT___217189_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216845_))));
    vlSelfRef.scalerv_core__DOT___217200_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216853_))));
    vlSelfRef.scalerv_core__DOT___217210_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216861_))));
    vlSelfRef.scalerv_core__DOT___217220_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216868_))));
    vlSelfRef.scalerv_core__DOT___216890_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216887_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216551_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217245_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216887_))));
    vlSelfRef.scalerv_core__DOT___216898_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216896_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216558_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217255_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216896_))));
    vlSelfRef.scalerv_core__DOT___216905_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216903_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216567_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217265_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216903_))));
    vlSelfRef.scalerv_core__DOT___216912_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216910_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216574_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217274_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216910_))));
    vlSelfRef.scalerv_core__DOT___216919_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216917_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216579_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217283_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216917_))));
    vlSelfRef.scalerv_core__DOT___216926_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216924_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216585_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217293_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216924_))));
    vlSelfRef.scalerv_core__DOT___216933_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216931_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216590_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217303_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216931_))));
    vlSelfRef.scalerv_core__DOT___216997_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216995_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216658_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217371_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___216995_))));
    vlSelfRef.scalerv_core__DOT___217007_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___217005_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216671_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217381_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___217005_))));
    vlSelfRef.scalerv_core__DOT___217016_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___217013_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216681_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217391_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___217013_))));
    vlSelfRef.scalerv_core__DOT___217024_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___217022_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216690_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217400_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___217022_))));
    vlSelfRef.scalerv_core__DOT___217043_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___217041_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216713_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217421_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___217041_))));
    vlSelfRef.scalerv_core__DOT___217050_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___217048_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216723_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217430_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___217048_))));
    vlSelfRef.scalerv_core__DOT___217057_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___217055_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___216733_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___217439_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___217055_))));
    vlSelfRef.scalerv_core__DOT___219125_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___218723_))));
    vlSelfRef.scalerv_core__DOT___218724_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___218723_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___218574_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___218573_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___098006_)));
    vlSelfRef.scalerv_core__DOT___216819_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216817_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216491_)));
    vlSelfRef.scalerv_core__DOT___216826_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216824_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216498_)));
    vlSelfRef.scalerv_core__DOT___216833_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216831_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216506_)));
    vlSelfRef.scalerv_core__DOT___216855_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216853_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216525_)));
    vlSelfRef.scalerv_core__DOT___216863_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216861_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216531_)));
    vlSelfRef.scalerv_core__DOT___216870_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216868_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216537_)));
    vlSelfRef.scalerv_core__DOT___216746_ = (((IData)(vlSelfRef.scalerv_core__DOT___216430_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216697_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216743_)));
    vlSelfRef.scalerv_core__DOT___216755_ = (((IData)(vlSelfRef.scalerv_core__DOT___216437_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216697_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216754_)));
    vlSelfRef.scalerv_core__DOT___216763_ = (((IData)(vlSelfRef.scalerv_core__DOT___216442_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216697_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216761_)));
    vlSelfRef.scalerv_core__DOT___216770_ = (((IData)(vlSelfRef.scalerv_core__DOT___216447_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216697_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216769_)));
    vlSelfRef.scalerv_core__DOT___216778_ = (((IData)(vlSelfRef.scalerv_core__DOT___216451_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216697_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216777_)));
    vlSelfRef.scalerv_core__DOT___216785_ = (((IData)(vlSelfRef.scalerv_core__DOT___216456_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216697_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216784_)));
    vlSelfRef.scalerv_core__DOT___216793_ = (((IData)(vlSelfRef.scalerv_core__DOT___216463_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216697_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216792_)));
    vlSelfRef.scalerv_core__DOT___216801_ = (((IData)(vlSelfRef.scalerv_core__DOT___216468_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___216697_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216800_)));
    vlSelfRef.scalerv_core__DOT___216707_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___216360_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___216697_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___216706_)));
    vlSelfRef.scalerv_core__DOT___436372___DOT__int_fwire_2 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___219287_));
    vlSelfRef.scalerv_core__DOT___217625_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217623_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217624_));
    vlSelfRef.scalerv_core__DOT___218153_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218151_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218152_));
    vlSelfRef.scalerv_core__DOT___217755_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217753_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217754_));
    vlSelfRef.scalerv_core__DOT___217765_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217763_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217764_));
    vlSelfRef.scalerv_core__DOT___217775_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217773_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217774_));
    vlSelfRef.scalerv_core__DOT___217787_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217785_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217786_));
    vlSelfRef.scalerv_core__DOT___217807_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217805_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217806_));
    vlSelfRef.scalerv_core__DOT___217816_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217814_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217815_));
    vlSelfRef.scalerv_core__DOT___217826_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217823_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217825_));
    vlSelfRef.scalerv_core__DOT___218715_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218713_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218714_));
    vlSelfRef.scalerv_core__DOT___218734_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218732_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218733_));
    vlSelfRef.scalerv_core__DOT___218744_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218742_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218743_));
    vlSelfRef.scalerv_core__DOT___218755_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218752_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218754_));
    vlSelfRef.scalerv_core__DOT___218764_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218762_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218763_));
    vlSelfRef.scalerv_core__DOT___218773_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218771_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218772_));
    vlSelfRef.scalerv_core__DOT___218782_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218780_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218781_));
    vlSelfRef.scalerv_core__DOT___218115_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218113_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218114_));
    vlSelfRef.scalerv_core__DOT___218126_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218124_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218125_));
    vlSelfRef.scalerv_core__DOT___218135_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218133_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218134_));
    vlSelfRef.scalerv_core__DOT___218144_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218142_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218143_));
    vlSelfRef.scalerv_core__DOT___218162_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218160_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218161_));
    vlSelfRef.scalerv_core__DOT___218171_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218169_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218170_));
    vlSelfRef.scalerv_core__DOT___218180_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218178_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218179_));
    vlSelfRef.scalerv_core__DOT___218191_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218189_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218190_));
    vlSelfRef.scalerv_core__DOT___218204_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218202_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218203_));
    vlSelfRef.scalerv_core__DOT___218213_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218211_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218212_));
    vlSelfRef.scalerv_core__DOT___218223_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218221_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218222_));
    vlSelfRef.scalerv_core__DOT___218232_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218230_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218231_));
    vlSelfRef.scalerv_core__DOT___218242_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218240_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218241_));
    vlSelfRef.scalerv_core__DOT___218251_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218249_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218250_));
    vlSelfRef.scalerv_core__DOT___218260_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218258_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218259_));
    vlSelfRef.scalerv_core__DOT___218354_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218352_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218353_));
    vlSelfRef.scalerv_core__DOT___218375_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218373_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218374_));
    vlSelfRef.scalerv_core__DOT___218385_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218383_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218384_));
    vlSelfRef.scalerv_core__DOT___218396_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218394_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218395_));
    vlSelfRef.scalerv_core__DOT___218407_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218405_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218406_));
    vlSelfRef.scalerv_core__DOT___218417_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218415_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218416_));
    vlSelfRef.scalerv_core__DOT___218427_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218425_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218426_));
    vlSelfRef.scalerv_core__DOT___217797_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217795_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217796_));
    vlSelfRef.scalerv_core__DOT___217837_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217834_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217836_));
    vlSelfRef.scalerv_core__DOT___217846_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217844_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217845_));
    vlSelfRef.scalerv_core__DOT___217855_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217853_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217854_));
    vlSelfRef.scalerv_core__DOT___217865_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217863_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217864_));
    vlSelfRef.scalerv_core__DOT___217876_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217873_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217875_));
    vlSelfRef.scalerv_core__DOT___217886_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217884_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217885_));
    vlSelfRef.scalerv_core__DOT___217896_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217894_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217895_));
    vlSelfRef.scalerv_core__DOT___217906_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217904_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217905_));
    vlSelfRef.scalerv_core__DOT___217537_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217535_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217536_));
    vlSelfRef.scalerv_core__DOT___217549_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217547_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217548_));
    vlSelfRef.scalerv_core__DOT___217560_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217557_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217559_));
    vlSelfRef.scalerv_core__DOT___217570_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217568_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217569_));
    vlSelfRef.scalerv_core__DOT___217580_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217578_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217579_));
    vlSelfRef.scalerv_core__DOT___217591_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217589_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217590_));
    vlSelfRef.scalerv_core__DOT___217601_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217599_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217600_));
    vlSelfRef.scalerv_core__DOT___217611_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217609_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217610_));
    vlSelfRef.scalerv_core__DOT___217636_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217634_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217635_));
    vlSelfRef.scalerv_core__DOT___217647_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217645_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217646_));
    vlSelfRef.scalerv_core__DOT___217658_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217656_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217657_));
    vlSelfRef.scalerv_core__DOT___217669_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217666_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217668_));
    vlSelfRef.scalerv_core__DOT___217680_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217678_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217679_));
    vlSelfRef.scalerv_core__DOT___217690_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217688_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217689_));
    vlSelfRef.scalerv_core__DOT___217700_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217698_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217699_));
    vlSelfRef.scalerv_core__DOT___218523_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218521_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218522_));
    vlSelfRef.scalerv_core__DOT___217915_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217913_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217914_));
    vlSelfRef.scalerv_core__DOT___217924_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217922_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217923_));
    vlSelfRef.scalerv_core__DOT___217933_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217931_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217932_));
    vlSelfRef.scalerv_core__DOT___217942_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217940_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217941_));
    vlSelfRef.scalerv_core__DOT___217952_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217950_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217951_));
    vlSelfRef.scalerv_core__DOT___217962_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217960_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217961_));
    vlSelfRef.scalerv_core__DOT___217971_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217969_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217970_));
    vlSelfRef.scalerv_core__DOT___217981_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217979_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217980_));
    vlSelfRef.scalerv_core__DOT___217992_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217989_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217991_));
    vlSelfRef.scalerv_core__DOT___218004_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218002_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218003_));
    vlSelfRef.scalerv_core__DOT___218013_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218011_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218012_));
    vlSelfRef.scalerv_core__DOT___218022_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218020_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218021_));
    vlSelfRef.scalerv_core__DOT___218032_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218030_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218031_));
    vlSelfRef.scalerv_core__DOT___218041_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218039_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218040_));
    vlSelfRef.scalerv_core__DOT___218051_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218049_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218050_));
    vlSelfRef.scalerv_core__DOT___218060_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218058_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218059_));
    vlSelfRef.scalerv_core__DOT___218271_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218269_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218270_));
    vlSelfRef.scalerv_core__DOT___218283_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218281_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218282_));
    vlSelfRef.scalerv_core__DOT___218292_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218290_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218291_));
    vlSelfRef.scalerv_core__DOT___218303_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218301_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218302_));
    vlSelfRef.scalerv_core__DOT___218313_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218311_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218312_));
    vlSelfRef.scalerv_core__DOT___218323_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218321_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218322_));
    vlSelfRef.scalerv_core__DOT___218333_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218331_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218332_));
    vlSelfRef.scalerv_core__DOT___218344_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218342_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218343_));
    vlSelfRef.scalerv_core__DOT___218482_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218480_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218481_));
    vlSelfRef.scalerv_core__DOT___218494_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218492_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218493_));
    vlSelfRef.scalerv_core__DOT___218503_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218501_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218502_));
    vlSelfRef.scalerv_core__DOT___218513_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218511_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218512_));
    vlSelfRef.scalerv_core__DOT___218534_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218532_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218533_));
    vlSelfRef.scalerv_core__DOT___218544_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218542_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218543_));
    vlSelfRef.scalerv_core__DOT___218555_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218553_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218554_));
    vlSelfRef.scalerv_core__DOT___218364_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218002_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218363_));
    vlSelfRef.scalerv_core__DOT___383051___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___176606_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176605_));
    vlSelfRef.scalerv_core__DOT___383055___DOT__int_fwire_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___000008_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176606_));
    vlSelfRef.scalerv_core__DOT___383060___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___176619_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___176606_));
    vlSelfRef.scalerv_core__DOT___217234_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217232_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217233_));
    vlSelfRef.scalerv_core__DOT___217146_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217143_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217145_));
    vlSelfRef.scalerv_core__DOT___217159_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217157_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217158_));
    vlSelfRef.scalerv_core__DOT___217168_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217166_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217167_));
    vlSelfRef.scalerv_core__DOT___217179_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217177_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217178_));
    vlSelfRef.scalerv_core__DOT___217190_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217188_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217189_));
    vlSelfRef.scalerv_core__DOT___217201_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217199_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217200_));
    vlSelfRef.scalerv_core__DOT___217211_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217208_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217210_));
    vlSelfRef.scalerv_core__DOT___217221_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217219_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217220_));
    vlSelfRef.scalerv_core__DOT___217246_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217244_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217245_));
    vlSelfRef.scalerv_core__DOT___217256_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217254_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217255_));
    vlSelfRef.scalerv_core__DOT___217266_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217264_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217265_));
    vlSelfRef.scalerv_core__DOT___217275_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217273_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217274_));
    vlSelfRef.scalerv_core__DOT___217284_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217282_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217283_));
    vlSelfRef.scalerv_core__DOT___217294_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217292_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217293_));
    vlSelfRef.scalerv_core__DOT___217304_ = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217302_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___217303_));
    vlSelfRef.scalerv_core__DOT___218725_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___218362_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___218724_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__10439(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__10439\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___434150___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___434150___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___434160___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___434160___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___434171___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___434171___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___434181___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___434181___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___434191___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___434191___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___434202___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___434202___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___434214___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___434214___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_1_1049;
    __VdfgRegularize_hd87f99a1_1_1049 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT__net40006 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___216358_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___159111_)));
    vlSelfRef.scalerv_core__DOT___176709_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___159722_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___098179_));
    scalerv_core__DOT___434150___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___216551_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    scalerv_core__DOT___434160___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___216558_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    scalerv_core__DOT___434171___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___216567_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    scalerv_core__DOT___434181___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___216574_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    scalerv_core__DOT___434191___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___216579_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    scalerv_core__DOT___434202___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___216585_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    scalerv_core__DOT___434214___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___216590_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT__net40001 = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___159722_)));
    __VdfgRegularize_hd87f99a1_1_1049 = ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___159722_));
    vlSelfRef.scalerv_core__DOT___434042___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___216485_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217148_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434054___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___216491_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217148_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434064___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___216498_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217148_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434076___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___216506_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217148_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434089___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___216519_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217148_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434100___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___216525_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217148_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434111___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___216531_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217148_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434122___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___216537_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217148_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434559___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217625_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434697___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217755_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434708___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217765_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434719___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217775_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434732___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217787_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434754___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217807_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434764___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217816_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434775___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217826_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___435878___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218115_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435890___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218126_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435902___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218135_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435914___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218144_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435939___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218162_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435951___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218171_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435963___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218180_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435978___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218191_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___435989___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218204_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436001___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218213_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436013___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218223_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436028___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218232_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436040___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218242_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436052___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218251_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436064___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218260_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434744___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217797_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434787___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217837_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434797___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217846_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434807___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217855_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434818___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217865_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434830___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217876_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434841___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217886_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434853___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217896_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434863___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217906_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434464___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217537_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434476___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217549_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434488___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217560_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434499___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217570_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434510___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217580_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434522___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217591_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434533___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217601_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434544___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217611_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434571___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217636_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434584___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217647_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434595___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217658_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434607___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217669_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434619___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217680_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434630___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217690_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434641___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___217700_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436305___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___218523_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434873___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217915_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435661___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217915_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434883___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217924_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435671___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217924_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434893___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217933_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435682___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217933_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434904___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217942_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435692___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217942_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434914___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217952_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435702___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217952_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434925___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217962_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435713___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217962_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434935___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217971_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435723___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217971_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434946___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217981_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435735___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___217981_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___434958___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217992_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435746___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___217992_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___434971___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218004_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435756___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218004_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___434981___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218013_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435766___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218013_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___434991___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218022_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435778___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218022_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435002___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218032_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435789___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218032_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435013___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218041_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435799___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218041_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435023___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218051_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435809___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218051_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435033___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218060_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___435819___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ ((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                     & (IData)(vlSelfRef.scalerv_core__DOT___218060_))) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___159722_))));
    vlSelfRef.scalerv_core__DOT___436077___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218271_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436089___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218283_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436102___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218292_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436114___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218303_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436126___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218313_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436138___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218323_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436152___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218333_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436164___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (~ (IData)(vlSelfRef.scalerv_core__DOT___218344_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436277___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___218482_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436284___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___218494_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436291___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___218503_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436298___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___218513_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436312___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___218534_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436319___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___218544_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___436326___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((~ (IData)(vlSelfRef.scalerv_core__DOT___098179_)) 
            | (IData)(vlSelfRef.scalerv_core__DOT___218555_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___159111_));
    vlSelfRef.scalerv_core__DOT___216998_ = ((IData)(vlSelfRef.scalerv_core__DOT___176668_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___176709_));
    vlSelfRef.scalerv_core__DOT___217035_ = ((~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___098015_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___176709_)));
    vlSelfRef.scalerv_core__DOT___217249_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217246_)) 
                                             & (IData)(scalerv_core__DOT___434150___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217258_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217256_)) 
                                             & (IData)(scalerv_core__DOT___434160___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217268_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217266_)) 
                                             & (IData)(scalerv_core__DOT___434171___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217277_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217275_)) 
                                             & (IData)(scalerv_core__DOT___434181___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217286_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217284_)) 
                                             & (IData)(scalerv_core__DOT___434191___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217296_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217294_)) 
                                             & (IData)(scalerv_core__DOT___434202___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217307_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217304_)) 
                                             & (IData)(scalerv_core__DOT___434214___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___176724_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT__net40001)));
    vlSelfRef.scalerv_core__DOT___216352_ = ((IData)(vlSelfRef.scalerv_core__DOT___098006_) 
                                             | (IData)(__VdfgRegularize_hd87f99a1_1_1049));
    vlSelfRef.scalerv_core__DOT___219348_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098006_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___098015_)) 
                                                      | (IData)(__VdfgRegularize_hd87f99a1_1_1049))));
    vlSelfRef.scalerv_core__DOT___217150_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217146_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___434042___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217161_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217159_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___434054___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217170_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217168_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___434064___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217181_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217179_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___434076___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217193_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217190_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___434089___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217203_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217201_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___434100___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217213_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217211_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___434111___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___217223_ = (((IData)(vlSelfRef.scalerv_core__DOT___098179_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___217221_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___434122___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___176731_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098015_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___176724_)));
    vlSelfRef.scalerv_core__DOT___176734_ = ((IData)(vlSelfRef.scalerv_core__DOT___176685_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___176724_));
    vlSelfRef.scalerv_core__DOT___216354_ = ((IData)(vlSelfRef.scalerv_core__DOT___176694_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___216352_));
    vlSelfRef.scalerv_core__DOT___219358_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___098026_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___219348_)));
}
