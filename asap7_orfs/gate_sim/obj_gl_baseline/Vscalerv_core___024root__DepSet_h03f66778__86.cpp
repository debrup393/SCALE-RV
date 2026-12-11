// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vscalerv_core.h for the primary calling header

#include "Vscalerv_core__pch.h"
#include "Vscalerv_core___024root.h"

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9679(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9679\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395220___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023582_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023086_));
    vlSelfRef.scalerv_core__DOT___016537_ = ((IData)(vlSelfRef.scalerv_core__DOT___393904___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023577_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021733_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025599_))));
    vlSelfRef.scalerv_core__DOT___016538_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021733_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025599_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023577_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021733_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023577_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025599_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021733_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025599_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023577_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023577_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393904___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022823_ = ((IData)(vlSelfRef.scalerv_core__DOT___395219___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023577_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023085_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023085_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023082_))));
    vlSelfRef.scalerv_core__DOT___022824_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023577_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023082_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023085_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023577_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023085_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023082_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023577_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023082_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023085_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023085_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395219___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018737_ = ((IData)(vlSelfRef.scalerv_core__DOT___394311___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016537_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026541_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016486_))));
    vlSelfRef.scalerv_core__DOT___018738_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026541_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016486_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016537_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026541_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016537_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016486_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026541_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016486_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016537_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016537_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394311___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9680(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9680\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395223___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026365_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023596_));
    vlSelfRef.scalerv_core__DOT___022836_ = ((IData)(vlSelfRef.scalerv_core__DOT___395222___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026364_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023591_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023275_))));
    vlSelfRef.scalerv_core__DOT___022837_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023591_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023275_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026364_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023591_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026364_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023275_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023591_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023275_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026364_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026364_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395222___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023032_ = ((IData)(vlSelfRef.scalerv_core__DOT___395267___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023591_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017398_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016876_))));
    vlSelfRef.scalerv_core__DOT___023033_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017398_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016876_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023591_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017398_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023591_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016876_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017398_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016876_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023591_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023591_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395267___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9681(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9681\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395225___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022113_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023605_));
    vlSelfRef.scalerv_core__DOT___022846_ = ((IData)(vlSelfRef.scalerv_core__DOT___395224___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022112_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023600_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022987_))));
    vlSelfRef.scalerv_core__DOT___022847_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023600_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022987_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022112_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023600_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022112_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022987_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023600_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022987_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022112_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022112_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395224___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026607_ = ((IData)(vlSelfRef.scalerv_core__DOT___396234___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023600_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025893_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017362_))));
    vlSelfRef.scalerv_core__DOT___026608_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025893_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017362_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023600_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025893_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023600_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017362_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025893_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017362_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023600_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023600_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396234___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9682(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9682\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015653_ = ((IData)(vlSelfRef.scalerv_core__DOT___393748___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023607_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024020_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024024_))));
    vlSelfRef.scalerv_core__DOT___015654_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024020_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024024_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023607_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024020_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023607_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024024_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024020_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024024_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023607_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023607_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393748___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9683(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9683\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395226___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025596_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023608_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9684(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9684\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023693_ = ((IData)(vlSelfRef.scalerv_core__DOT___395441___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023610_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024025_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017282_))));
    vlSelfRef.scalerv_core__DOT___023694_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024025_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017282_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023610_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024025_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023610_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017282_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024025_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017282_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023610_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023610_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395441___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9685(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9685\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395227___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023611_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023090_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9686(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9686\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395231___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023635_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026098_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9687(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9687\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395234___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017570_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023648_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9688(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9688\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395233___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023644_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022101_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9689(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9689\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023520_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017404_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017358_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023638_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017404_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023638_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017358_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017404_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017358_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023638_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023638_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395399___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023519_ = ((IData)(vlSelfRef.scalerv_core__DOT___395399___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023638_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017404_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017358_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9690(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9690\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395232___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022976_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023639_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9691(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9691\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023696_ = ((IData)(vlSelfRef.scalerv_core__DOT___395442___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023651_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024035_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017887_))));
    vlSelfRef.scalerv_core__DOT___023697_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024035_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017887_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023651_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024035_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023651_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017887_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024035_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017887_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023651_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023651_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395442___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9692(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9692\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395235___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023652_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023098_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9693(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9693\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395236___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023657_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023102_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9694(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9694\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395237___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023661_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023293_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9695(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9695\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395238___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023666_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023279_));
    vlSelfRef.scalerv_core__DOT___016519_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025605_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020176_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023666_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025605_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023666_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020176_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025605_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020176_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023666_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023666_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393901___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016518_ = ((IData)(vlSelfRef.scalerv_core__DOT___393901___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023666_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025605_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020176_))));
    vlSelfRef.scalerv_core__DOT___022923_ = ((IData)(vlSelfRef.scalerv_core__DOT___395238___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023666_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018069_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___018069_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023279_))));
    vlSelfRef.scalerv_core__DOT___022924_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023666_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023279_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018069_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023666_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018069_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023279_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023666_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023279_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018069_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018069_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395238___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9696(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9696\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395239___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018070_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023670_));
    vlSelfRef.scalerv_core__DOT___396235___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023670_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020177_));
    vlSelfRef.scalerv_core__DOT___022929_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023670_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018070_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038721_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023670_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038721_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018070_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023670_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018070_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___038721_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038721_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395239___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026610_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020177_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023670_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038721_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020177_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038721_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023670_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020177_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023670_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___038721_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___038721_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396235___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9697(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9697\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396235___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038721_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023670_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9698(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9698\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395240___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___038722_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023673_));
    vlSelfRef.scalerv_core__DOT___022935_ = ((IData)(vlSelfRef.scalerv_core__DOT___395240___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029844_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023673_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___038722_))));
    vlSelfRef.scalerv_core__DOT___022936_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023673_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038722_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029844_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023673_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029844_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038722_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023673_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___038722_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029844_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029844_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395240___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9699(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9699\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040312_ = ((IData)(vlSelfRef.scalerv_core__DOT___023678_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029845_));
    vlSelfRef.scalerv_core__DOT___040313_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___023678_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029845_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029845_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___023678_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9700(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9700\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040314_ = ((IData)(vlSelfRef.scalerv_core__DOT___023964_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023684_));
    vlSelfRef.scalerv_core__DOT___040315_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___023964_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023684_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023684_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___023964_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9701(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9701\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020805_ = ((IData)(vlSelfRef.scalerv_core__DOT___394752___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021021_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___047173_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021018_))));
    vlSelfRef.scalerv_core__DOT___020806_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___047173_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021018_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021021_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___047173_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021021_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021018_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___047173_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021018_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021021_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021021_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394752___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9702(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9702\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020811_ = ((IData)(vlSelfRef.scalerv_core__DOT___394753___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021025_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___038459_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021022_))));
    vlSelfRef.scalerv_core__DOT___020812_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___038459_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021022_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021025_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___038459_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021025_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021022_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___038459_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021022_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021025_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021025_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394753___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9703(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9703\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020648_ = ((IData)(vlSelfRef.scalerv_core__DOT___394724___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014507_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026916_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014501_))));
    vlSelfRef.scalerv_core__DOT___020649_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026916_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014501_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014507_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026916_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014507_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014501_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026916_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014501_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014507_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014507_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394724___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9704(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9704\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014426_ = ((IData)(vlSelfRef.scalerv_core__DOT___393525___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014513_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___040715_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014508_))));
    vlSelfRef.scalerv_core__DOT___014427_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040715_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014508_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014513_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040715_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014513_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014508_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___040715_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014508_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014513_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014513_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393525___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9705(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9705\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023516_ = ((IData)(vlSelfRef.scalerv_core__DOT___395398___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023604_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020160_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024019_))));
    vlSelfRef.scalerv_core__DOT___023517_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020160_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024019_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023604_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020160_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023604_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024019_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020160_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024019_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023604_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023604_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395398___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9706(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9706\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395397___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020159_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017321_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9707(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9707\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016790_ = ((IData)(vlSelfRef.scalerv_core__DOT___393954___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023634_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024839_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017403_))));
    vlSelfRef.scalerv_core__DOT___016791_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024839_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017403_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023634_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024839_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023634_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017403_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024839_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017403_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023634_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023634_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393954___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9708(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9708\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016831_ = ((IData)(vlSelfRef.scalerv_core__DOT___393962___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023624_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024175_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017296_))));
    vlSelfRef.scalerv_core__DOT___016832_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024175_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017296_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023624_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024175_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023624_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017296_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024175_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017296_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023624_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023624_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393962___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9709(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9709\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394012___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020155_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024178_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9710(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9710\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016816_ = ((IData)(vlSelfRef.scalerv_core__DOT___393958___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023656_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017888_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024177_))));
    vlSelfRef.scalerv_core__DOT___016817_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017888_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024177_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023656_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017888_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023656_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024177_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017888_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024177_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023656_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023656_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393958___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9711(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9711\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393762___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017320_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017327_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9712(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9712\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016785_ = ((IData)(vlSelfRef.scalerv_core__DOT___393953___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023581_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024853_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___027121_))));
    vlSelfRef.scalerv_core__DOT___016786_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024853_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027121_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023581_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024853_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023581_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___027121_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024853_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027121_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023581_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023581_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393953___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9713(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9713\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393957___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017326_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022712_));
    vlSelfRef.scalerv_core__DOT___395631___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017326_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017394_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9714(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9714\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016803_ = ((IData)(vlSelfRef.scalerv_core__DOT___393956___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023585_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024854_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022711_))));
    vlSelfRef.scalerv_core__DOT___016804_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024854_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022711_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023585_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024854_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023585_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022711_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024854_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022711_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023585_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023585_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393956___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9715(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9715\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040121_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040119_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___041043_)));
    vlSelfRef.scalerv_core__DOT___040122_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___041043_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___040119_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040119_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041043_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9716(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9716\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393763___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017510_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024288_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9717(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9717\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___030052_ = ((IData)(vlSelfRef.scalerv_core__DOT___023470_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___017256_));
    vlSelfRef.scalerv_core__DOT___030053_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___023470_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___017256_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017256_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___023470_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9718(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9718\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395401___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017300_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017511_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9719(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9719\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395402___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024038_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017301_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9720(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9720\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___028866_ = ((IData)(vlSelfRef.scalerv_core__DOT___017308_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023469_));
    vlSelfRef.scalerv_core__DOT___028867_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017308_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023469_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023469_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017308_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9721(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9721\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395627___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024043_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024039_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9722(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9722\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395722___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017307_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024182_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9723(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9723\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395443___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017313_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024044_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9724(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9724\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396229___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024181_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017314_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9725(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9725\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___027474_;
    scalerv_core__DOT___027474_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027475_;
    scalerv_core__DOT___027475_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027534_;
    scalerv_core__DOT___027534_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027608_;
    scalerv_core__DOT___027608_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027632_;
    scalerv_core__DOT___027632_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027633_;
    scalerv_core__DOT___027633_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027642_;
    scalerv_core__DOT___027642_ = 0;
    CData/*0:0*/ scalerv_core__DOT___027643_;
    scalerv_core__DOT___027643_ = 0;
    CData/*0:0*/ scalerv_core__DOT___035353_;
    scalerv_core__DOT___035353_ = 0;
    CData/*0:0*/ scalerv_core__DOT___036684_;
    scalerv_core__DOT___036684_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037420_;
    scalerv_core__DOT___037420_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037435_;
    scalerv_core__DOT___037435_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037436_;
    scalerv_core__DOT___037436_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037914_;
    scalerv_core__DOT___037914_ = 0;
    CData/*0:0*/ scalerv_core__DOT___037915_;
    scalerv_core__DOT___037915_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039848_;
    scalerv_core__DOT___039848_ = 0;
    CData/*0:0*/ scalerv_core__DOT___039849_;
    scalerv_core__DOT___039849_ = 0;
    CData/*0:0*/ scalerv_core__DOT___040854_;
    scalerv_core__DOT___040854_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041523_;
    scalerv_core__DOT___041523_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041524_;
    scalerv_core__DOT___041524_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041714_;
    scalerv_core__DOT___041714_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041763_;
    scalerv_core__DOT___041763_ = 0;
    CData/*0:0*/ scalerv_core__DOT___041764_;
    scalerv_core__DOT___041764_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042099_;
    scalerv_core__DOT___042099_ = 0;
    CData/*0:0*/ scalerv_core__DOT___042218_;
    scalerv_core__DOT___042218_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043444_;
    scalerv_core__DOT___043444_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043445_;
    scalerv_core__DOT___043445_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043591_;
    scalerv_core__DOT___043591_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043986_;
    scalerv_core__DOT___043986_ = 0;
    CData/*0:0*/ scalerv_core__DOT___043987_;
    scalerv_core__DOT___043987_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044304_;
    scalerv_core__DOT___044304_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044752_;
    scalerv_core__DOT___044752_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044753_;
    scalerv_core__DOT___044753_ = 0;
    CData/*0:0*/ scalerv_core__DOT___044757_;
    scalerv_core__DOT___044757_ = 0;
    CData/*0:0*/ scalerv_core__DOT___045195_;
    scalerv_core__DOT___045195_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046083_;
    scalerv_core__DOT___046083_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046084_;
    scalerv_core__DOT___046084_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180012_;
    scalerv_core__DOT___180012_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180013_;
    scalerv_core__DOT___180013_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180016_;
    scalerv_core__DOT___180016_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180017_;
    scalerv_core__DOT___180017_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180019_;
    scalerv_core__DOT___180019_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180021_;
    scalerv_core__DOT___180021_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180037_;
    scalerv_core__DOT___180037_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180052_;
    scalerv_core__DOT___180052_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180053_;
    scalerv_core__DOT___180053_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180790_;
    scalerv_core__DOT___180790_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180791_;
    scalerv_core__DOT___180791_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181671_;
    scalerv_core__DOT___181671_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181673_;
    scalerv_core__DOT___181673_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181750_;
    scalerv_core__DOT___181750_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181784_;
    scalerv_core__DOT___181784_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181786_;
    scalerv_core__DOT___181786_ = 0;
    CData/*0:0*/ scalerv_core__DOT___182572_;
    scalerv_core__DOT___182572_ = 0;
    CData/*0:0*/ scalerv_core__DOT___189426_;
    scalerv_core__DOT___189426_ = 0;
    CData/*0:0*/ scalerv_core__DOT___189428_;
    scalerv_core__DOT___189428_ = 0;
    CData/*0:0*/ scalerv_core__DOT___190168_;
    scalerv_core__DOT___190168_ = 0;
    CData/*0:0*/ scalerv_core__DOT___190216_;
    scalerv_core__DOT___190216_ = 0;
    CData/*0:0*/ scalerv_core__DOT___190217_;
    scalerv_core__DOT___190217_ = 0;
    CData/*0:0*/ scalerv_core__DOT___190274_;
    scalerv_core__DOT___190274_ = 0;
    CData/*0:0*/ scalerv_core__DOT___191886_;
    scalerv_core__DOT___191886_ = 0;
    CData/*0:0*/ scalerv_core__DOT___191939_;
    scalerv_core__DOT___191939_ = 0;
    CData/*0:0*/ scalerv_core__DOT___191940_;
    scalerv_core__DOT___191940_ = 0;
    CData/*0:0*/ scalerv_core__DOT___193501_;
    scalerv_core__DOT___193501_ = 0;
    CData/*0:0*/ scalerv_core__DOT___193502_;
    scalerv_core__DOT___193502_ = 0;
    CData/*0:0*/ scalerv_core__DOT___193563_;
    scalerv_core__DOT___193563_ = 0;
    CData/*0:0*/ scalerv_core__DOT___193636_;
    scalerv_core__DOT___193636_ = 0;
    CData/*0:0*/ scalerv_core__DOT___193637_;
    scalerv_core__DOT___193637_ = 0;
    CData/*0:0*/ scalerv_core__DOT___193832_;
    scalerv_core__DOT___193832_ = 0;
    CData/*0:0*/ scalerv_core__DOT___205837_;
    scalerv_core__DOT___205837_ = 0;
    CData/*0:0*/ scalerv_core__DOT___256087___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256087___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256091___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256091___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256106___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256106___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256822___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256822___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257850___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___257850___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___258782___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___258782___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___262347___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___262347___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262519___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___262519___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262613___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___262613___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262781___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___262781___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262933___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___262933___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___266141___DOT__int_fwire_0;
    scalerv_core__DOT___266141___DOT__int_fwire_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___267086___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___267086___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___268767___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___268767___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___270770___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___270770___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_0;
    scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_1;
    scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_1 = 0;
    CData/*0:0*/ scalerv_core__DOT___270935___DOT____VdfgRegularize_h7e4a0fdf_0_0;
    scalerv_core__DOT___270935___DOT____VdfgRegularize_h7e4a0fdf_0_0 = 0;
    // Body
    scalerv_core__DOT___045195_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___178494_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___045192_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045192_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___178494_)));
    scalerv_core__DOT___037914_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037912_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___037913_))));
    scalerv_core__DOT___037915_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___037912_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___037913_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037912_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037913_)))));
    scalerv_core__DOT___037435_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___037433_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___037434_))));
    scalerv_core__DOT___037436_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___037433_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___037434_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037433_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037434_)))));
    scalerv_core__DOT___027642_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027640_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027641_))));
    scalerv_core__DOT___027643_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027640_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027641_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027640_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027641_)))));
    scalerv_core__DOT___043986_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043984_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043985_))));
    scalerv_core__DOT___043987_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043984_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043985_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043984_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043985_)))));
    scalerv_core__DOT___040854_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___040851_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___040852_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040851_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___040852_)))));
    scalerv_core__DOT___043591_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043588_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043589_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043588_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043589_)))));
    scalerv_core__DOT___027534_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027531_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027532_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027531_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027532_)))));
    scalerv_core__DOT___044757_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044754_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044755_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044754_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044755_)))));
    scalerv_core__DOT___042099_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042096_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042097_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042096_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042097_)))));
    scalerv_core__DOT___027608_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027605_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027606_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027605_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027606_)))));
    scalerv_core__DOT___036684_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___036681_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___036682_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036681_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___036682_)))));
    scalerv_core__DOT___037420_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___037417_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___037418_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037417_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___037418_)))));
    scalerv_core__DOT___044304_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044301_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044302_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044301_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044302_)))));
    scalerv_core__DOT___035353_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___035350_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___035351_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___035350_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___035351_)))));
    scalerv_core__DOT___043444_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___043442_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___043443_))));
    scalerv_core__DOT___043445_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___043442_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___043443_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___043442_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___043443_)))));
    scalerv_core__DOT___046083_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046081_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___046082_))));
    scalerv_core__DOT___046084_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046081_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046082_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046081_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046082_)))));
    scalerv_core__DOT___027632_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027630_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027631_))));
    scalerv_core__DOT___027633_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027630_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027631_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027630_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027631_)))));
    scalerv_core__DOT___044752_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044750_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___044751_))));
    scalerv_core__DOT___044753_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___044750_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___044751_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___044750_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___044751_)))));
    scalerv_core__DOT___042218_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___042215_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___042216_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___042215_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___042216_)))));
    scalerv_core__DOT___041523_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041521_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___041522_))));
    scalerv_core__DOT___041524_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041521_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041522_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041521_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041522_)))));
    scalerv_core__DOT___039848_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___039846_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___039847_))));
    scalerv_core__DOT___039849_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___039846_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___039847_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039846_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___039847_)))));
    scalerv_core__DOT___027474_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027472_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___027473_))));
    scalerv_core__DOT___027475_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___027472_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___027473_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___027472_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___027473_)))));
    scalerv_core__DOT___041763_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041761_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___041762_))));
    scalerv_core__DOT___041764_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041761_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041762_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041761_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041762_)))));
    scalerv_core__DOT___041714_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___041711_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___041712_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041711_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___041712_)))));
    scalerv_core__DOT___256087___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___036681_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___036682_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___044754_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___044755_))) 
                       & ((IData)(scalerv_core__DOT___044757_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029283_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___029284_))))) 
                      | (IData)(scalerv_core__DOT___036684_))) 
                  | (IData)(scalerv_core__DOT___042099_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042096_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___042097_)))));
    scalerv_core__DOT___180017_ = (1U & ((IData)(scalerv_core__DOT___042099_) 
                                         | ((IData)(scalerv_core__DOT___044757_) 
                                            | ((IData)(scalerv_core__DOT___036684_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___029283_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___029284_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029283_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___029284_))))))));
    scalerv_core__DOT___180012_ = (1U & ((IData)(scalerv_core__DOT___046084_) 
                                         | ((IData)(scalerv_core__DOT___027633_) 
                                            | ((IData)(scalerv_core__DOT___044753_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___036382_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___036383_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036382_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___036383_))))))));
    scalerv_core__DOT___256091___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___042215_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___042216_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___043588_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___043589_))) 
                       & ((IData)(scalerv_core__DOT___043591_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038153_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___038154_))))) 
                      | (IData)(scalerv_core__DOT___042218_))) 
                  | (IData)(scalerv_core__DOT___044304_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044301_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___044302_)))));
    scalerv_core__DOT___180019_ = (1U & ((IData)(scalerv_core__DOT___042218_) 
                                         | ((IData)(scalerv_core__DOT___043591_) 
                                            | ((IData)(scalerv_core__DOT___044304_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___038153_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___038154_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038153_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___038154_))))))));
    scalerv_core__DOT___180013_ = ((IData)(scalerv_core__DOT___041524_) 
                                   | ((IData)(scalerv_core__DOT___039849_) 
                                      | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___186432_)) 
                                           & (IData)(vlSelfRef.scalerv_core__DOT___029276_)) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029276_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186432_))) 
                                         | ((IData)(scalerv_core__DOT___043445_) 
                                            | (IData)(scalerv_core__DOT___180012_)))));
    scalerv_core__DOT___180037_ = (((IData)(scalerv_core__DOT___180019_) 
                                    | (((IData)(scalerv_core__DOT___180017_) 
                                        | (((IData)(scalerv_core__DOT___027643_) 
                                            | (((IData)(scalerv_core__DOT___037436_) 
                                                | (((IData)(scalerv_core__DOT___043987_) 
                                                    | (((IData)(scalerv_core__DOT___027475_) 
                                                        | (((IData)(scalerv_core__DOT___041764_) 
                                                            | (((~ 
                                                                 ((~ (IData)(vlSelfRef.scalerv_core__DOT___033283_)) 
                                                                  | (~ (IData)(vlSelfRef.scalerv_core__DOT___033284_)))) 
                                                                | (IData)(scalerv_core__DOT___037915_)) 
                                                               & (IData)(scalerv_core__DOT___037914_))) 
                                                           & (IData)(scalerv_core__DOT___041763_))) 
                                                       & (IData)(scalerv_core__DOT___027474_))) 
                                                   & (IData)(scalerv_core__DOT___043986_))) 
                                               & (IData)(scalerv_core__DOT___037435_))) 
                                           & (IData)(scalerv_core__DOT___027642_))) 
                                       & (IData)(scalerv_core__DOT___256087___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                   & (IData)(scalerv_core__DOT___256091___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___256106___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(scalerv_core__DOT___046084_) | 
             (((IData)(scalerv_core__DOT___027633_) 
               | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___036382_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___036383_))) 
                   | (IData)(scalerv_core__DOT___044753_)) 
                  & (IData)(scalerv_core__DOT___044752_))) 
              & (IData)(scalerv_core__DOT___027632_))) 
            & (IData)(scalerv_core__DOT___046083_)) 
           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___037417_)) 
                | (~ (IData)(vlSelfRef.scalerv_core__DOT___037418_))) 
               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___040851_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___040852_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___027605_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___027606_))) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___027531_)) 
                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___027532_))) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___035350_)) 
                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___035351_))) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___041711_)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___041712_))) 
                                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___045192_)) 
                                        | (IData)(vlSelfRef.scalerv_core__DOT___178494_)) 
                                       & (((~ (IData)(vlSelfRef.scalerv_core__DOT___029279_)) 
                                           | (~ (IData)(vlSelfRef.scalerv_core__DOT___029280_))) 
                                          | (IData)(scalerv_core__DOT___045195_))) 
                                      | (IData)(scalerv_core__DOT___041714_))) 
                                  | (IData)(scalerv_core__DOT___035353_))) 
                              | (IData)(scalerv_core__DOT___027534_))) 
                          | (IData)(scalerv_core__DOT___027608_))) 
                      | (IData)(scalerv_core__DOT___040854_))) 
                  | (IData)(scalerv_core__DOT___037420_))) 
              | (IData)(scalerv_core__DOT___180013_)));
    scalerv_core__DOT___180016_ = (1U & ((IData)(scalerv_core__DOT___180013_) 
                                         | (((IData)(scalerv_core__DOT___041714_) 
                                             | ((IData)(scalerv_core__DOT___040854_) 
                                                | ((IData)(scalerv_core__DOT___027608_) 
                                                   | (IData)(scalerv_core__DOT___027534_)))) 
                                            | ((((IData)(vlSelfRef.scalerv_core__DOT___029279_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029280_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___029279_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___029280_)))) 
                                               | ((IData)(scalerv_core__DOT___045195_) 
                                                  | ((IData)(scalerv_core__DOT___035353_) 
                                                     | (IData)(scalerv_core__DOT___037420_)))))));
    scalerv_core__DOT___180052_ = (((IData)(scalerv_core__DOT___180012_) 
                                    | (((IData)(scalerv_core__DOT___041524_) 
                                        | (((IData)(scalerv_core__DOT___039849_) 
                                            | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___029276_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___186432_)) 
                                                | (IData)(scalerv_core__DOT___043445_)) 
                                               & (IData)(scalerv_core__DOT___043444_))) 
                                           & (IData)(scalerv_core__DOT___039848_))) 
                                       & (IData)(scalerv_core__DOT___041523_))) 
                                   & (IData)(scalerv_core__DOT___256106___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___180021_ = (1U & ((~ (IData)(scalerv_core__DOT___180016_)) 
                                         & (~ ((IData)(scalerv_core__DOT___027475_) 
                                               | ((IData)(scalerv_core__DOT___037436_) 
                                                  | ((IData)(scalerv_core__DOT___041764_) 
                                                     | (((IData)(scalerv_core__DOT___043987_) 
                                                         | ((IData)(scalerv_core__DOT___037915_) 
                                                            | ((IData)(scalerv_core__DOT___027643_) 
                                                               | ((((IData)(vlSelfRef.scalerv_core__DOT___033283_) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___033284_)) 
                                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033283_)) 
                                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___033284_)))) 
                                                                  | (IData)(scalerv_core__DOT___180017_))))) 
                                                        | (IData)(scalerv_core__DOT___180019_))))))));
    scalerv_core__DOT___180791_ = (((IData)(scalerv_core__DOT___180016_) 
                                    | (IData)(scalerv_core__DOT___180037_)) 
                                   & (IData)(scalerv_core__DOT___180052_));
    scalerv_core__DOT___180053_ = (1U & ((~ (IData)(scalerv_core__DOT___180052_)) 
                                         | ((~ (IData)(scalerv_core__DOT___180016_)) 
                                            & (~ (IData)(scalerv_core__DOT___180037_)))));
    scalerv_core__DOT___180790_ = ((IData)(vlSelfRef.scalerv_core__DOT__net31806) 
                                   | (IData)(scalerv_core__DOT___180021_));
    vlSelfRef.scalerv_core__DOT___180022_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT__net31806)) 
                                                   & (~ (IData)(scalerv_core__DOT___180021_))));
    vlSelfRef.scalerv_core__DOT___186144_ = ((IData)(scalerv_core__DOT___180790_) 
                                             | ((IData)(scalerv_core__DOT___180791_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___036382_)));
    vlSelfRef.scalerv_core__DOT___186014_ = ((IData)(scalerv_core__DOT___180790_) 
                                             | ((IData)(scalerv_core__DOT___180791_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___046081_)));
    scalerv_core__DOT___189426_ = ((IData)(scalerv_core__DOT___180790_) 
                                   | ((IData)(scalerv_core__DOT___180791_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___186291_)));
    scalerv_core__DOT___181673_ = ((IData)(vlSelfRef.scalerv_core__DOT___180022_) 
                                   & ((IData)(scalerv_core__DOT___180053_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___029279_)));
    vlSelfRef.scalerv_core__DOT___186433_ = ((IData)(vlSelfRef.scalerv_core__DOT___180022_) 
                                             & ((IData)(scalerv_core__DOT___180053_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___186432_)));
    scalerv_core__DOT___181786_ = ((IData)(vlSelfRef.scalerv_core__DOT___180022_) 
                                   & ((IData)(scalerv_core__DOT___180053_) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___027531_)));
    vlSelfRef.scalerv_core__DOT___186295_ = ((IData)(vlSelfRef.scalerv_core__DOT___085470_) 
                                             | ((IData)(scalerv_core__DOT___180053_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180022_)));
    vlSelfRef.scalerv_core__DOT___185881_ = ((IData)(vlSelfRef.scalerv_core__DOT___180022_) 
                                             & ((IData)(scalerv_core__DOT___180053_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180811_)));
    vlSelfRef.scalerv_core__DOT___180707_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180022_)) 
                                                   | (~ (IData)(scalerv_core__DOT___180053_))));
    vlSelfRef.scalerv_core__DOT___180762_ = ((IData)(vlSelfRef.scalerv_core__DOT___180022_) 
                                             & (IData)(scalerv_core__DOT___180053_));
    vlSelfRef.scalerv_core__DOT___186293_ = ((IData)(vlSelfRef.scalerv_core__DOT___038571_) 
                                             | (IData)(scalerv_core__DOT___189426_));
    vlSelfRef.scalerv_core__DOT___185883_ = (((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___044746_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013108_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185881_)));
    scalerv_core__DOT___181671_ = ((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181670_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___181668_)));
    vlSelfRef.scalerv_core__DOT___262864___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186431_));
    vlSelfRef.scalerv_core__DOT___189393_ = (((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042150_))) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___013113_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___185881_)));
    scalerv_core__DOT___268767___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___180765_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180100_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___047475_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180707_));
    scalerv_core__DOT___181784_ = ((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181783_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___181668_)));
    scalerv_core__DOT___181750_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180707_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___027472_))));
    scalerv_core__DOT___262613___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___186022_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___037599_))) 
           & (((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___029568_)) 
              & (IData)(vlSelfRef.scalerv_core__DOT___180707_)));
    scalerv_core__DOT___258782___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___180765_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180100_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___032886_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180707_));
    scalerv_core__DOT___270770___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___180765_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180100_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___047341_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180707_));
    scalerv_core__DOT___267086___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___180765_) 
            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180100_)) 
               | (IData)(vlSelfRef.scalerv_core__DOT___027618_))) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180707_));
    scalerv_core__DOT___189428_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180707_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___181668_))));
    vlSelfRef.scalerv_core__DOT___180710_ = ((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___180708_));
    vlSelfRef.scalerv_core__DOT___192213_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180762_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___038153_))));
    vlSelfRef.scalerv_core__DOT___192220_ = ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___192215_) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181675_)) 
                                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___044894_))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___269267___DOT____VdfgRegularize_h7e4a0fdf_0_0))));
    scalerv_core__DOT___193501_ = ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___040847_)));
    scalerv_core__DOT___193636_ = ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___030171_)));
    scalerv_core__DOT___193832_ = ((IData)(vlSelfRef.scalerv_core__DOT___013081_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                      | ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___182570_))));
    vlSelfRef.scalerv_core__DOT___180813_ = (1U & (
                                                   (~ 
                                                    ((IData)(scalerv_core__DOT___180790_) 
                                                     | ((IData)(scalerv_core__DOT___180791_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___042215_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180762_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___180789_)))));
    scalerv_core__DOT___190168_ = ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___047770_)));
    scalerv_core__DOT___191886_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180762_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___041711_))));
    scalerv_core__DOT___191939_ = ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___042202_)));
    vlSelfRef.scalerv_core__DOT___186146_ = ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186145_));
    vlSelfRef.scalerv_core__DOT___181627_ = (((IData)(vlSelfRef.scalerv_core__DOT___180090_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___180100_) 
                                                 & (((IData)(scalerv_core__DOT___180790_) 
                                                     | (IData)(scalerv_core__DOT___180791_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___030159_)))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___027630_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180762_)));
    vlSelfRef.scalerv_core__DOT___180102_ = ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___181668_));
    vlSelfRef.scalerv_core__DOT___262704___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186293_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___186295_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1539 = ((IData)(vlSelfRef.scalerv_core__DOT___185883_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___185886_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___185890_)));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1545 = ((IData)(scalerv_core__DOT___181671_) 
                                                   | ((IData)(scalerv_core__DOT___181673_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___181677_)));
    vlSelfRef.scalerv_core__DOT___181686_ = (1U & (
                                                   (~ (IData)(scalerv_core__DOT___181671_)) 
                                                   & (~ (IData)(scalerv_core__DOT___181673_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1537 = ((IData)(vlSelfRef.scalerv_core__DOT___189393_) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___189395_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___189397_)));
    vlSelfRef.scalerv_core__DOT___191852_ = (((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___191849_)) 
                                             & (IData)(scalerv_core__DOT___268767___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1544 = ((IData)(scalerv_core__DOT___181784_) 
                                                   | ((IData)(scalerv_core__DOT___181786_) 
                                                      | (IData)(vlSelfRef.scalerv_core__DOT___181789_)));
    vlSelfRef.scalerv_core__DOT___181792_ = (1U & (
                                                   (~ (IData)(scalerv_core__DOT___181784_)) 
                                                   & (~ (IData)(scalerv_core__DOT___181786_))));
    scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180707_)) 
                 & (~ (IData)(scalerv_core__DOT___181750_))));
    scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181745_)) 
                 & (~ (IData)(scalerv_core__DOT___181750_))));
    scalerv_core__DOT___182572_ = (((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___182569_)) 
                                   & (IData)(scalerv_core__DOT___258782___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___193563_ = (((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___193560_)) 
                                   & (IData)(scalerv_core__DOT___270770___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___190274_ = (((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___190271_)) 
                                   & (IData)(scalerv_core__DOT___267086___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___190216_ = ((IData)(vlSelfRef.scalerv_core__DOT___013093_) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___182570_) 
                                      | (IData)(scalerv_core__DOT___189428_)));
    scalerv_core__DOT___266141___DOT__int_fwire_0 = 
        ((IData)(scalerv_core__DOT___189426_) & (IData)(scalerv_core__DOT___189428_));
    vlSelfRef.scalerv_core__DOT___031915_ = ((IData)(vlSelfRef.scalerv_core__DOT___262864___DOT__int_fwire_0) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___085297_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___180710_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___186433_)));
    scalerv_core__DOT___256822___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180710_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180760_));
    scalerv_core__DOT___262519___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186164_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180710_));
    scalerv_core__DOT___262781___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186370_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180710_));
    scalerv_core__DOT___262933___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186484_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180710_));
    vlSelfRef.scalerv_core__DOT___257717___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180710_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___181624_));
    scalerv_core__DOT___193502_ = (((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___037912_)) 
                                   & (IData)(scalerv_core__DOT___193501_));
    scalerv_core__DOT___193637_ = (((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___037433_)) 
                                   & (IData)(scalerv_core__DOT___193636_));
    vlSelfRef.scalerv_core__DOT___193833_ = (((IData)(vlSelfRef.scalerv_core__DOT___013110_) 
                                              | (IData)(scalerv_core__DOT___189426_)) 
                                             & (IData)(scalerv_core__DOT___193832_));
    vlSelfRef.scalerv_core__DOT___190169_ = (((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___045192_)) 
                                             & (IData)(scalerv_core__DOT___190168_));
    scalerv_core__DOT___191940_ = (((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___037417_)) 
                                   & (IData)(scalerv_core__DOT___191939_));
    vlSelfRef.scalerv_core__DOT___186161_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___186144_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___186146_))));
    vlSelfRef.scalerv_core__DOT___262860___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181683_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___180102_))));
    vlSelfRef.scalerv_core__DOT___032083_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___185883_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180102_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___185883_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___044747_)));
    vlSelfRef.scalerv_core__DOT___190919_ = (1U & (
                                                   ((((IData)(vlSelfRef.scalerv_core__DOT___183206_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___183216_)) 
                                                     | (IData)(vlSelfRef.scalerv_core__DOT___180228_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180102_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___183220_)))) 
                                                   | ((((~ (IData)(vlSelfRef.scalerv_core__DOT___180762_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___032902_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___181668_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180707_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___029283_))))));
    scalerv_core__DOT___270935___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___193689_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___180102_))));
    vlSelfRef.scalerv_core__DOT___032045_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189393_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___180102_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___189393_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042151_)));
    vlSelfRef.scalerv_core__DOT___190166_ = (((IData)(vlSelfRef.scalerv_core__DOT___181683_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___190162_)) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___190165_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___180102_)));
    scalerv_core__DOT___262347___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
               | (IData)(vlSelfRef.scalerv_core__DOT___046067_))) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
              | ((IData)(vlSelfRef.scalerv_core__DOT___186022_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___046060_))));
    vlSelfRef.scalerv_core__DOT___180230_ = ((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___180228_));
    vlSelfRef.scalerv_core__DOT___181599_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180102_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___180228_))));
    vlSelfRef.scalerv_core__DOT___031911_ = ((IData)(vlSelfRef.scalerv_core__DOT___262704___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___047753_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___180710_)));
    vlSelfRef.scalerv_core__DOT___032017_ = (((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___048325_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181686_));
    vlSelfRef.scalerv_core__DOT___031966_ = (((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___040856_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___181792_));
    vlSelfRef.scalerv_core__DOT___181751_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___180710_)) 
                                              & (IData)(scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___180710_)) 
                                                 & (IData)(scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181741_)) 
                                                    & (IData)(scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181741_)) 
                                                      & (IData)(scalerv_core__DOT___257872___DOT____VdfgRegularize_he7099521_0_1)))));
    scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180762_)) 
                 & (~ (IData)(scalerv_core__DOT___182572_))));
    scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___044754_)) 
                 & (~ (IData)(scalerv_core__DOT___182572_))));
    scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180762_)) 
                 & (~ (IData)(scalerv_core__DOT___193563_))));
    scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042096_)) 
                 & (~ (IData)(scalerv_core__DOT___193563_))));
    scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180762_)) 
                 & (~ (IData)(scalerv_core__DOT___190274_))));
    scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___027605_)) 
                 & (~ (IData)(scalerv_core__DOT___190274_))));
    scalerv_core__DOT___190217_ = (((IData)(vlSelfRef.scalerv_core__DOT___013122_) 
                                    | (IData)(scalerv_core__DOT___189426_)) 
                                   & (IData)(scalerv_core__DOT___190216_));
    vlSelfRef.scalerv_core__DOT___193730_ = (((IData)(vlSelfRef.scalerv_core__DOT___013104_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___044486_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013104_) 
                                                 & (IData)(scalerv_core__DOT___189428_)) 
                                                | (((IData)(scalerv_core__DOT___189426_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___044486_)) 
                                                   | (IData)(scalerv_core__DOT___266141___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___191990_ = (((IData)(vlSelfRef.scalerv_core__DOT___013125_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___191989_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013125_) 
                                                 & (IData)(scalerv_core__DOT___189428_)) 
                                                | (((IData)(scalerv_core__DOT___189426_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___191989_)) 
                                                   | (IData)(scalerv_core__DOT___266141___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___189429_ = (((IData)(vlSelfRef.scalerv_core__DOT___013116_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___189427_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___013116_) 
                                                 & (IData)(scalerv_core__DOT___189428_)) 
                                                | (((IData)(scalerv_core__DOT___189426_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___189427_)) 
                                                   | (IData)(scalerv_core__DOT___266141___DOT__int_fwire_0))));
    vlSelfRef.scalerv_core__DOT___180761_ = (((IData)(vlSelfRef.scalerv_core__DOT___180700_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___180705_)) 
                                             & (IData)(scalerv_core__DOT___256822___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___186165_ = (((IData)(vlSelfRef.scalerv_core__DOT___180705_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___186162_)) 
                                             & (IData)(scalerv_core__DOT___262519___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___031907_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186362_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___186367_) 
                                                       & (((IData)(vlSelfRef.scalerv_core__DOT___180705_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___186368_)) 
                                                          & (IData)(scalerv_core__DOT___262781___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___042146_)))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180707_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___039846_))))));
    vlSelfRef.scalerv_core__DOT___031903_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___186476_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___186481_) 
                                                       & (((IData)(vlSelfRef.scalerv_core__DOT___180705_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___186482_)) 
                                                          & (IData)(scalerv_core__DOT___262933___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                                        | ((IData)(vlSelfRef.scalerv_core__DOT___180708_) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___043438_)))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180707_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___041521_))))));
    scalerv_core__DOT___205837_ = ((IData)(vlSelfRef.scalerv_core__DOT___257717___DOT__int_fwire_0) 
                                   | (IData)(vlSelfRef.scalerv_core__DOT___181627_));
    vlSelfRef.scalerv_core__DOT___193503_ = (((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___193498_)) 
                                             & (IData)(scalerv_core__DOT___193502_));
    vlSelfRef.scalerv_core__DOT___193638_ = (((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___193633_)) 
                                             & (IData)(scalerv_core__DOT___193637_));
    vlSelfRef.scalerv_core__DOT___032070_ = (((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044768_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___193833_));
    vlSelfRef.scalerv_core__DOT___191941_ = (((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___191936_)) 
                                             & (IData)(scalerv_core__DOT___191940_));
    vlSelfRef.scalerv_core__DOT___270943___DOT__int_fwire_0 
        = (1U & ((~ (((~ (IData)(vlSelfRef.scalerv_core__DOT___181675_)) 
                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___044918_))) 
                     & (IData)(scalerv_core__DOT___270935___DOT____VdfgRegularize_h7e4a0fdf_0_0))) 
                 & (~ (((IData)(vlSelfRef.scalerv_core__DOT___180707_) 
                        & (IData)(vlSelfRef.scalerv_core__DOT___193692_)) 
                       | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180707_)) 
                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___041761_)))))));
    vlSelfRef.scalerv_core__DOT___032013_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190166_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___190169_))));
    vlSelfRef.scalerv_core__DOT___186024_ = (((IData)(vlSelfRef.scalerv_core__DOT___186018_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___181668_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___186019_)))) 
                                             & (IData)(scalerv_core__DOT___262347___DOT____VdfgRegularize_h469bbfae_0_0));
    scalerv_core__DOT___257850___DOT____VdfgRegularize_h7e4a0fdf_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181731_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___180230_))));
    vlSelfRef.scalerv_core__DOT___032009_ = ((((IData)(vlSelfRef.scalerv_core__DOT___180762_) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___191879_) 
                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___180705_) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___044886_))) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___268821___DOT____VdfgRegularize_h469bbfae_0_0)))) 
                                              & (IData)(scalerv_core__DOT___191886_)) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___268841___DOT__int_fwire_0) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___180230_)));
    vlSelfRef.scalerv_core__DOT___257678___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181598_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___181599_));
    vlSelfRef.scalerv_core__DOT___192234_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192225_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___192233_)))));
    vlSelfRef.scalerv_core__DOT___193495_ = ((IData)(vlSelfRef.scalerv_core__DOT___181599_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___193494_));
    vlSelfRef.scalerv_core__DOT___193630_ = ((IData)(vlSelfRef.scalerv_core__DOT___181599_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___193629_));
    vlSelfRef.scalerv_core__DOT___203323_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___013118_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___185881_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___191844_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___191852_)));
    vlSelfRef.scalerv_core__DOT___191933_ = ((IData)(vlSelfRef.scalerv_core__DOT___181599_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___191932_));
    vlSelfRef.scalerv_core__DOT___186251_ = ((((IData)(vlSelfRef.scalerv_core__DOT___186228_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___180654_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___180656_)) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___186230_))) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___186236_) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180708_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___186022_)))) 
                                                 & (IData)(scalerv_core__DOT___262613___DOT____VdfgRegularize_h469bbfae_0_0)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___180022_) 
                                                    & ((IData)(scalerv_core__DOT___180053_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___044750_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___181599_) 
                                                      & ((IData)(vlSelfRef.scalerv_core__DOT___181590_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___075209_))))));
    vlSelfRef.scalerv_core__DOT___032062_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                              & (IData)(scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                                 & (IData)(scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___182561_)) 
                                                    & (IData)(scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___182561_)) 
                                                      & (IData)(scalerv_core__DOT___258783___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___032041_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                              & (IData)(scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                                 & (IData)(scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___193556_)) 
                                                    & (IData)(scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193556_)) 
                                                      & (IData)(scalerv_core__DOT___270771___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___031949_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                              & (IData)(scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_0)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                                 & (IData)(scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_1)) 
                                                | (((~ (IData)(vlSelfRef.scalerv_core__DOT___190268_)) 
                                                    & (IData)(scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_0)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___190268_)) 
                                                      & (IData)(scalerv_core__DOT___267087___DOT____VdfgRegularize_he7099521_0_1)))));
    vlSelfRef.scalerv_core__DOT___032005_ = (((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044833_)) 
                                             & (IData)(scalerv_core__DOT___190217_));
    vlSelfRef.scalerv_core__DOT___033396_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193730_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___180710_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___044487_))));
    vlSelfRef.scalerv_core__DOT___031925_ = (((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___030164_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___191990_));
    vlSelfRef.scalerv_core__DOT___032033_ = (((IData)(vlSelfRef.scalerv_core__DOT___180102_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___044266_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___189429_));
    vlSelfRef.scalerv_core__DOT___064089_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180230_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___180680_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180761_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___180813_)))));
    vlSelfRef.scalerv_core__DOT___033219_ = (((IData)(vlSelfRef.scalerv_core__DOT___186165_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___069959_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186161_));
    vlSelfRef.scalerv_core__DOT___033211_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)) 
                                                    & (~ (IData)(scalerv_core__DOT___205837_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___205836_)) 
                                                      & (~ (IData)(scalerv_core__DOT___205837_)))));
    vlSelfRef.scalerv_core__DOT___078486_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___180230_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___193685_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___270943___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___046094_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___186024_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___186012_))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___186024_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___181599_))) 
                                                      | (((~ (IData)(vlSelfRef.scalerv_core__DOT___186014_)) 
                                                          & (~ (IData)(vlSelfRef.scalerv_core__DOT___186012_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186014_)) 
                                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___181599_)))))));
    vlSelfRef.scalerv_core__DOT___181732_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181601_)) 
                                              | (~ (IData)(vlSelfRef.scalerv_core__DOT___039326_))) 
                                             & (IData)(scalerv_core__DOT___257850___DOT____VdfgRegularize_h7e4a0fdf_0_0));
    vlSelfRef.scalerv_core__DOT___063985_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___192213_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___192220_)) 
                                                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___192234_)))));
    vlSelfRef.scalerv_core__DOT___033392_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193495_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___193503_))));
    vlSelfRef.scalerv_core__DOT___032076_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193630_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___193638_))));
    vlSelfRef.scalerv_core__DOT___031919_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191933_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___191941_))));
    vlSelfRef.scalerv_core__DOT___199046_ = ((IData)(vlSelfRef.scalerv_core__DOT___181732_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___181751_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9726(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9726\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129628_ = ((IData)(vlSelfRef.scalerv_core__DOT___373597___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373596___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129626_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041017_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___040959_)));
    vlSelfRef.scalerv_core__DOT___129686_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___040960_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129669_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040960_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129669_)))));
    vlSelfRef.scalerv_core__DOT___129893_ = ((IData)(vlSelfRef.scalerv_core__DOT___129650_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129666_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129686_)));
    vlSelfRef.scalerv_core__DOT___129901_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___129686_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___085013_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129740_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9727(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9727\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___113310_ = (((IData)(vlSelfRef.scalerv_core__DOT___092008_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___355677___DOT__int_fwire_0) 
                                                 | ((~ (IData)(vlSelfRef.scalerv_core__DOT___111808_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___112837_))))) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___355684___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9728(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9728\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___172995_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___172994_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___172993_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___172994_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9729(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9729\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173008_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___173007_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173006_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173007_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9730(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9730\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173032_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___173031_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173030_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173031_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9731(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9731\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173044_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___173043_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173042_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173043_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9732(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9732\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173077_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___173076_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___085056_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___173075_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___173076_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9733(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9733\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107076_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046155_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106819_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046155_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106819_)))));
    vlSelfRef.scalerv_core__DOT___113507_ = (((IData)(vlSelfRef.scalerv_core__DOT___111817_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___112332_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___113505_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111870_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___000968_)));
    vlSelfRef.scalerv_core__DOT___106778_ = ((IData)(vlSelfRef.scalerv_core__DOT___347545___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347544___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106776_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046272_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046154_)));
    vlSelfRef.scalerv_core__DOT___111777_ = ((IData)(vlSelfRef.scalerv_core__DOT___354138___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354137___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___111775_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036039_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046878_)));
    vlSelfRef.scalerv_core__DOT___111840_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000968_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___036038_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000967_)) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___028261_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___111836_))))));
    vlSelfRef.scalerv_core__DOT___394354___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021616_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015182_));
    vlSelfRef.scalerv_core__DOT___394249___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021616_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025450_));
    vlSelfRef.scalerv_core__DOT___373873___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107076_));
    vlSelfRef.scalerv_core__DOT___373873___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___066512_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107076_));
    vlSelfRef.scalerv_core__DOT___113424_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046877_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___111840_))));
    vlSelfRef.scalerv_core__DOT___018950_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015182_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1325)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015182_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1324)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015182_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1245)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020285_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394354___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018949_ = ((IData)(vlSelfRef.scalerv_core__DOT___394354___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020285_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015182_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394249___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018422_ = ((IData)(vlSelfRef.scalerv_core__DOT___394249___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___020285_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025450_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394249___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018423_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025450_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1325)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025450_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1324)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025450_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1245)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020285_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394249___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9734(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9734\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106821_ = ((IData)(vlSelfRef.scalerv_core__DOT___347546___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347545___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106819_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046154_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046152_)));
    vlSelfRef.scalerv_core__DOT___113394_ = ((IData)(vlSelfRef.scalerv_core__DOT___046942_) 
                                             & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000969_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___046877_) 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000968_)) 
                                                      | ((IData)(vlSelfRef.scalerv_core__DOT___036038_) 
                                                         & (IData)(vlSelfRef.scalerv_core__DOT___112367_))))));
    vlSelfRef.scalerv_core__DOT___112334_ = ((IData)(vlSelfRef.scalerv_core__DOT___354139___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354138___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___112332_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046878_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046943_)));
    vlSelfRef.scalerv_core__DOT___394216___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018354_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018084_));
    vlSelfRef.scalerv_core__DOT___395719___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018354_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025446_));
    vlSelfRef.scalerv_core__DOT___107064_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046153_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106778_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046153_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106778_)))));
    vlSelfRef.scalerv_core__DOT___018247_ = ((IData)(vlSelfRef.scalerv_core__DOT___394216___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021615_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018084_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394216___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___018248_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018084_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1339)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018084_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1338)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018084_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1238)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021615_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394216___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024808_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025446_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1339)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025446_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1338)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025446_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1238)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021615_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395719___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024807_ = ((IData)(vlSelfRef.scalerv_core__DOT___395719___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021615_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025446_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394216___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___373863___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107064_));
    vlSelfRef.scalerv_core__DOT___373863___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___066443_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107064_));
    vlSelfRef.scalerv_core__DOT___031670_ = ((IData)(vlSelfRef.scalerv_core__DOT___018248_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018949_));
    vlSelfRef.scalerv_core__DOT___031671_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018248_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018949_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018949_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018248_))));
    vlSelfRef.scalerv_core__DOT___044998_ = ((IData)(vlSelfRef.scalerv_core__DOT___024808_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018422_));
    vlSelfRef.scalerv_core__DOT___044999_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024808_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018422_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018422_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024808_))));
    vlSelfRef.scalerv_core__DOT___048290_ = ((IData)(vlSelfRef.scalerv_core__DOT___031628_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031671_));
    vlSelfRef.scalerv_core__DOT___048291_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031671_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___031628_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___031628_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031671_))));
    vlSelfRef.scalerv_core__DOT___040203_ = ((IData)(vlSelfRef.scalerv_core__DOT___031628_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044999_));
    vlSelfRef.scalerv_core__DOT___040204_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031628_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___044999_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044999_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031628_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9735(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9735\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106744_ = ((IData)(vlSelfRef.scalerv_core__DOT___347511___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347510___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106742_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___037619_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032290_)));
    vlSelfRef.scalerv_core__DOT___107070_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106864_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032291_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032291_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106864_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9736(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9736\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3609 = (1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___106897_)) 
                                                       & (~ 
                                                          (((IData)(vlSelfRef.scalerv_core__DOT___347919___DOT____VdfgRegularize_h4a015510_0_3) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___107109_)) 
                                                           | (((IData)(vlSelfRef.scalerv_core__DOT___347919___DOT____VdfgRegularize_h4a015510_0_3) 
                                                               & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                              | (((IData)(vlSelfRef.scalerv_core__DOT___347812___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                  & (IData)(vlSelfRef.scalerv_core__DOT___107109_)) 
                                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___347888___DOT__int_fwire_4) 
                                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___347919___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                        & (IData)(vlSelfRef.scalerv_core__DOT___107109_)) 
                                                                       | (((IData)(vlSelfRef.scalerv_core__DOT___347919___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                           & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___347919___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                             & ((IData)(vlSelfRef.scalerv_core__DOT___107109_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084984_))))))))))) 
                                                      | ((~ 
                                                          (((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___106841_))) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___014060_))))) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___106903_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___107108_))) 
                                                     | ((~ 
                                                         (((~ (IData)(vlSelfRef.scalerv_core__DOT___106646_)) 
                                                           & (~ (IData)(vlSelfRef.scalerv_core__DOT___106658_))) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106841_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___106658_))))) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___014060_))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9737(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9737\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129671_ = ((IData)(vlSelfRef.scalerv_core__DOT___373598___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373597___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129669_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040959_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041015_)));
    vlSelfRef.scalerv_core__DOT___129685_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___041016_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129628_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041016_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129628_)))));
    vlSelfRef.scalerv_core__DOT___129885_ = ((IData)(vlSelfRef.scalerv_core__DOT___129685_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129686_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129740_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9738(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9738\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___107084_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046273_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106776_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046273_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106776_)))));
    vlSelfRef.scalerv_core__DOT___395739___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020286_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025652_));
    vlSelfRef.scalerv_core__DOT___396031___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020286_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025453_));
    vlSelfRef.scalerv_core__DOT___373882___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107084_));
    vlSelfRef.scalerv_core__DOT___373882___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___066568_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107084_));
    vlSelfRef.scalerv_core__DOT___024871_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025652_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1279)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025652_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1278)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025652_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1268)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044416_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395739___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024870_ = ((IData)(vlSelfRef.scalerv_core__DOT___395739___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___044416_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025652_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395739___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025898_ = ((IData)(vlSelfRef.scalerv_core__DOT___396031___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___044416_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025453_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395739___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025899_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025453_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1279)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025453_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1278)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025453_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1268)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044416_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396031___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9739(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9739\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3580 = (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                             & (((~ (IData)(vlSelfRef.scalerv_core__DOT___106730_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___107090_)) 
                                                | ((((IData)(vlSelfRef.scalerv_core__DOT___347897___DOT__int_fwire_0) 
                                                     | ((IData)(vlSelfRef.scalerv_core__DOT___014058_) 
                                                        & ((~ (IData)(vlSelfRef.scalerv_core__DOT___106842_)) 
                                                           & (IData)(vlSelfRef.scalerv_core__DOT___106668_)))) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___014058_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107093_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___084984_))))))) 
                                            | (((~ (IData)(vlSelfRef.scalerv_core__DOT___014058_)) 
                                                & (((IData)(vlSelfRef.scalerv_core__DOT___106646_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106842_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___106658_))) 
                                               | ((IData)(vlSelfRef.scalerv_core__DOT___014058_) 
                                                  & ((~ (IData)(vlSelfRef.scalerv_core__DOT___106842_)) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___106646_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9740(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9740\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173100_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173098_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247286___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___173226_ = (((IData)(vlSelfRef.scalerv_core__DOT___173096_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247444___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9741(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9741\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173118_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173116_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247307___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___173232_ = (((IData)(vlSelfRef.scalerv_core__DOT___173114_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247453___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9742(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9742\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___173124_ = (((IData)(vlSelfRef.scalerv_core__DOT___085155_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173122_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247314___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___173234_ = (((IData)(vlSelfRef.scalerv_core__DOT___173120_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___173199_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___247456___DOT____VdfgRegularize_h469bbfae_0_0));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9743(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9743\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247272___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001554_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173087_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9744(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9744\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247481___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001506_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___173248_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9745(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9745\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247279___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001553_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173093_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9746(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9746\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247294___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001551_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173106_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9747(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9747\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247489___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001503_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___173253_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9748(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9748\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247301___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001550_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173112_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9749(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9749\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247491___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001502_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___173254_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9750(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9750\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247322___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001547_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173130_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9751(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9751\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247499___DOT__int_fwire_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___001499_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___173259_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9752(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9752\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106866_ = ((IData)(vlSelfRef.scalerv_core__DOT___347512___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347511___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106864_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032290_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045150_)));
    vlSelfRef.scalerv_core__DOT___107063_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045151_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106744_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045151_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106744_)))));
    vlSelfRef.scalerv_core__DOT___347864___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014055_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107063_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9753(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9753\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347888___DOT____VdfgRegularize_h4a015510_0_0 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107082_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9754(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9754\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110837_ = ((IData)(vlSelfRef.scalerv_core__DOT___353127___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___353126___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110835_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039811_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039793_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9755(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9755\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___110708_ = ((IData)(vlSelfRef.scalerv_core__DOT___352967___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___352966___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___110706_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___035267_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046091_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9756(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9756\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036864_ = ((IData)(vlSelfRef.scalerv_core__DOT___048417_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034061_));
    vlSelfRef.scalerv_core__DOT___036865_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___048417_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___034061_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034061_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___048417_))));
    vlSelfRef.scalerv_core__DOT___029787_ = ((IData)(vlSelfRef.scalerv_core__DOT___032320_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034464_));
    vlSelfRef.scalerv_core__DOT___029788_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___032320_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___034464_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034464_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___032320_))));
    vlSelfRef.scalerv_core__DOT___048224_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032048_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___036865_)));
    vlSelfRef.scalerv_core__DOT___048225_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___036865_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032048_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032048_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036865_)));
    vlSelfRef.scalerv_core__DOT___032049_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___032048_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___029788_)));
    vlSelfRef.scalerv_core__DOT___032050_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029788_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032048_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032048_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___029788_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9757(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9757\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021365_ = ((IData)(vlSelfRef.scalerv_core__DOT___394880___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014461_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___084472_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014455_))));
    vlSelfRef.scalerv_core__DOT___021366_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___084472_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014455_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014461_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___084472_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014461_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014455_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___084472_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014455_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014461_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014461_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394880___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9758(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9758\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039726_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___020979_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___023028_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023028_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___020979_))));
    vlSelfRef.scalerv_core__DOT___039725_ = ((IData)(vlSelfRef.scalerv_core__DOT___020979_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___023028_));
    vlSelfRef.scalerv_core__DOT___353129___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039726_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039725_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9759(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9759\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___039792_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___023029_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___014413_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014413_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___023029_))));
    vlSelfRef.scalerv_core__DOT___039791_ = ((IData)(vlSelfRef.scalerv_core__DOT___023029_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___014413_));
    vlSelfRef.scalerv_core__DOT___353128___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039792_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039791_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9760(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9760\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018156_ = ((IData)(vlSelfRef.scalerv_core__DOT___394198___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020968_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___066808_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020939_))));
    vlSelfRef.scalerv_core__DOT___018157_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___066808_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020939_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020968_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___066808_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020968_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020939_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___066808_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020939_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020968_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020968_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394198___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9761(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9761\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046090_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___023113_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___016724_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016724_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___023113_))));
    vlSelfRef.scalerv_core__DOT___046089_ = ((IData)(vlSelfRef.scalerv_core__DOT___023113_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___016724_));
    vlSelfRef.scalerv_core__DOT___352969___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046090_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___046089_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9762(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9762\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040791_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016725_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025744_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025744_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016725_))));
    vlSelfRef.scalerv_core__DOT___040790_ = ((IData)(vlSelfRef.scalerv_core__DOT___016725_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025744_));
    vlSelfRef.scalerv_core__DOT___352968___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040791_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___040790_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9763(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9763\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018927_ = ((IData)(vlSelfRef.scalerv_core__DOT___394350___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018926_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016693_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___018926_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___024841_))));
    vlSelfRef.scalerv_core__DOT___018928_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016693_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018926_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024841_)))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016693_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___024841_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___018926_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___016693_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024841_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___018926_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___018926_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___394350___DOT__int_fwire_2))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9764(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9764\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___046501_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018900_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046499_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046499_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___018900_)));
    vlSelfRef.scalerv_core__DOT___046500_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___046499_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018900_)));
    vlSelfRef.scalerv_core__DOT___029506_ = ((IData)(vlSelfRef.scalerv_core__DOT___025685_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046501_));
    vlSelfRef.scalerv_core__DOT___029507_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025685_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___046501_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046501_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___025685_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9765(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9765\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___036059_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___034062_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___034053_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034053_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___034062_))));
    vlSelfRef.scalerv_core__DOT___036058_ = ((IData)(vlSelfRef.scalerv_core__DOT___034062_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034053_));
    vlSelfRef.scalerv_core__DOT___034145_ = ((IData)(vlSelfRef.scalerv_core__DOT___036059_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___046825_));
    vlSelfRef.scalerv_core__DOT___034146_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___036059_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___046825_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046825_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___036059_))));
    vlSelfRef.scalerv_core__DOT___029365_ = ((IData)(vlSelfRef.scalerv_core__DOT___017555_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___034146_));
    vlSelfRef.scalerv_core__DOT___029366_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___017555_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___034146_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___034146_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___017555_))));
    vlSelfRef.scalerv_core__DOT___039321_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029366_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___030363_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___030363_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029366_))));
    vlSelfRef.scalerv_core__DOT___039320_ = ((IData)(vlSelfRef.scalerv_core__DOT___029366_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030363_));
    vlSelfRef.scalerv_core__DOT___354335___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___039321_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___039320_));
    vlSelfRef.scalerv_core__DOT___111974_ = ((IData)(vlSelfRef.scalerv_core__DOT___354335___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___016358_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___039524_)) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___354334___DOT__int_fwire_0)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039320_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9766(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9766\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___395824___DOT__int_fwire_2;
    scalerv_core__DOT___395824___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___396023___DOT__int_fwire_2;
    scalerv_core__DOT___396023___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___396161___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044417_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025457_));
    vlSelfRef.scalerv_core__DOT___395744___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___044417_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025645_));
    vlSelfRef.scalerv_core__DOT___026338_ = ((IData)(vlSelfRef.scalerv_core__DOT___396161___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___029718_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025457_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395744___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026339_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025457_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1277)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025457_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1276)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025457_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1269)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029718_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396161___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024896_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025645_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1277)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025645_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1276)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025645_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1269)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029718_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395744___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024895_ = ((IData)(vlSelfRef.scalerv_core__DOT___395744___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___029718_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025645_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395744___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___048280_ = ((IData)(vlSelfRef.scalerv_core__DOT___026339_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018472_));
    vlSelfRef.scalerv_core__DOT___048281_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026339_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018472_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018472_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026339_))));
    vlSelfRef.scalerv_core__DOT___029800_ = ((IData)(vlSelfRef.scalerv_core__DOT___024896_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024927_));
    vlSelfRef.scalerv_core__DOT___029801_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024896_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024927_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024927_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024896_))));
    vlSelfRef.scalerv_core__DOT___036276_ = ((IData)(vlSelfRef.scalerv_core__DOT___040154_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___048281_));
    vlSelfRef.scalerv_core__DOT___036277_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___040154_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___048281_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040154_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___048281_))));
    vlSelfRef.scalerv_core__DOT___034623_ = ((IData)(vlSelfRef.scalerv_core__DOT___029801_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040154_));
    vlSelfRef.scalerv_core__DOT___034624_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___029801_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040154_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040154_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___029801_))));
    scalerv_core__DOT___396023___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___036277_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___040870_));
    scalerv_core__DOT___395824___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___034624_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___029803_));
    vlSelfRef.scalerv_core__DOT___025875_ = ((IData)(scalerv_core__DOT___396023___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___042108_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___040870_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___036277_))));
    vlSelfRef.scalerv_core__DOT___025876_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___040870_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036277_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___042108_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___040870_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042108_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036277_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___040870_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036277_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___042108_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___042108_) 
                                                      & (IData)(scalerv_core__DOT___396023___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025209_ = ((IData)(scalerv_core__DOT___395824___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___029591_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___029803_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___034624_))));
    vlSelfRef.scalerv_core__DOT___025210_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___029803_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034624_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___029591_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___029803_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___029591_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___034624_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___029803_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___034624_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___029591_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029591_) 
                                                      & (IData)(scalerv_core__DOT___395824___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395107___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025876_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025460_));
    vlSelfRef.scalerv_core__DOT___393645___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025210_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018893_));
    vlSelfRef.scalerv_core__DOT___022326_ = ((IData)(vlSelfRef.scalerv_core__DOT___395107___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022478_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025460_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025876_))));
    vlSelfRef.scalerv_core__DOT___022327_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025460_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025876_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022478_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025460_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022478_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025876_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025460_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025876_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022478_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022478_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395107___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015120_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018893_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025210_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025191_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018893_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025191_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025210_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018893_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025210_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025191_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025191_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393645___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015119_ = ((IData)(vlSelfRef.scalerv_core__DOT___393645___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025191_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018893_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025210_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9767(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9767\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025408_ = ((IData)(vlSelfRef.scalerv_core__DOT___395888___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014701_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021492_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014695_))));
    vlSelfRef.scalerv_core__DOT___025409_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021492_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014695_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014701_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021492_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014701_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014695_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021492_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014695_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014701_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014701_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395888___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9768(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9768\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025777_ = ((IData)(vlSelfRef.scalerv_core__DOT___395994___DOT__int_fwire_2) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021490_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024844_)) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___021490_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025975_))));
    vlSelfRef.scalerv_core__DOT___025778_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024844_)) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021490_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025975_)))) 
                                                   | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024844_)) 
                                                       & ((IData)(vlSelfRef.scalerv_core__DOT___025975_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___021490_))) 
                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___024844_) 
                                                          & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025975_)) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___021490_))) 
                                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___021490_)) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___395994___DOT__int_fwire_2))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9769(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9769\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015021_ = ((IData)(vlSelfRef.scalerv_core__DOT___393631___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091802_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025976_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020190_))));
    vlSelfRef.scalerv_core__DOT___015022_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025976_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020190_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091802_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025976_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091802_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020190_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025976_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020190_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091802_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091802_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393631___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9770(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9770\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015776_ = ((IData)(vlSelfRef.scalerv_core__DOT___393771___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091860_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020191_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020187_))));
    vlSelfRef.scalerv_core__DOT___015777_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020191_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020187_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091860_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020191_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091860_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020187_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020191_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020187_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091860_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091860_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393771___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9771(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9771\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018912_ = ((IData)(vlSelfRef.scalerv_core__DOT___394347___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091861_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020188_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019182_))));
    vlSelfRef.scalerv_core__DOT___018913_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020188_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019182_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091861_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020188_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091861_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019182_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020188_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019182_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091861_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091861_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394347___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9772(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9772\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018878_ = ((IData)(vlSelfRef.scalerv_core__DOT___394341___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091862_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019183_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019165_))));
    vlSelfRef.scalerv_core__DOT___018879_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019183_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019165_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091862_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019183_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091862_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019165_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019183_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019165_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091862_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091862_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394341___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9773(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9773\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026724_ = ((IData)(vlSelfRef.scalerv_core__DOT___396267___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091863_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019166_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022057_))));
    vlSelfRef.scalerv_core__DOT___026725_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019166_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022057_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091863_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019166_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091863_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022057_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019166_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022057_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091863_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091863_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396267___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9774(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9774\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018883_ = ((IData)(vlSelfRef.scalerv_core__DOT___394342___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091868_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019186_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019169_))));
    vlSelfRef.scalerv_core__DOT___018884_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019186_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019169_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091868_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019186_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091868_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019169_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019186_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019169_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091868_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091868_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394342___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9775(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9775\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026721_ = ((IData)(vlSelfRef.scalerv_core__DOT___396266___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091864_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022058_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016668_))));
    vlSelfRef.scalerv_core__DOT___026722_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022058_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016668_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091864_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022058_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091864_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016668_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022058_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016668_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091864_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091864_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396266___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9776(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9776\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018918_ = ((IData)(vlSelfRef.scalerv_core__DOT___394348___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091867_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026191_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019185_))));
    vlSelfRef.scalerv_core__DOT___018919_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026191_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019185_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091867_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026191_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091867_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019185_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026191_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019185_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091867_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091867_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394348___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9777(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9777\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016719_ = ((IData)(vlSelfRef.scalerv_core__DOT___393940___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091865_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016669_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026516_))));
    vlSelfRef.scalerv_core__DOT___016720_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016669_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026516_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091865_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016669_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091865_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026516_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016669_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026516_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091865_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091865_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393940___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9778(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9778\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016714_ = ((IData)(vlSelfRef.scalerv_core__DOT___393939___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___091866_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026517_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026190_))));
    vlSelfRef.scalerv_core__DOT___016715_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026517_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026190_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___091866_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026517_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___091866_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026190_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026517_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026190_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___091866_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___091866_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393939___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9779(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9779\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014401_ = ((IData)(vlSelfRef.scalerv_core__DOT___393521___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020757_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___192357_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014666_))));
    vlSelfRef.scalerv_core__DOT___014402_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___192357_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014666_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020757_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___192357_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020757_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014666_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___192357_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014666_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020757_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020757_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393521___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9780(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9780\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393522___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020758_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___189313_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9781(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9781\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023124_ = ((IData)(vlSelfRef.scalerv_core__DOT___395291___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020954_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___066512_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020949_))));
    vlSelfRef.scalerv_core__DOT___023125_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___066512_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020949_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020954_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___066512_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020954_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020949_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___066512_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020949_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020954_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020954_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395291___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9782(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9782\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394740___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___066568_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020955_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9783(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9783\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130687_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___010987_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___130658_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9784(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9784\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130659_ = ((IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_991) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010989_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___130658_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9785(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9785\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___375839___DOT__int_fwire_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___010981_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___130692_));
    vlSelfRef.scalerv_core__DOT___375839___DOT__int_fwire_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___010981_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___130692_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9786(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9786\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130689_ = ((IData)(vlSelfRef.scalerv_core__DOT___010984_) 
                                             | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_995));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9787(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9787\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___130669_ = ((IData)(vlSelfRef.scalerv_core__DOT___010984_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___010985_) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___010986_) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_995))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9788(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9788\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___019051_ = ((IData)(vlSelfRef.scalerv_core__DOT___394379___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026536_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___206600_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025143_))));
    vlSelfRef.scalerv_core__DOT___019052_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___206600_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025143_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026536_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___206600_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026536_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025143_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___206600_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025143_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026536_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026536_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394379___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9789(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9789\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020961_ = ((IData)(vlSelfRef.scalerv_core__DOT___394782___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014454_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___077052_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025862_))));
    vlSelfRef.scalerv_core__DOT___020962_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___077052_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025862_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014454_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___077052_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014454_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025862_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___077052_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025862_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014454_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014454_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394782___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9790(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9790\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020746_ = ((IData)(vlSelfRef.scalerv_core__DOT___394741___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___066632_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020927_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020927_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020923_))));
    vlSelfRef.scalerv_core__DOT___020747_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___066632_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020923_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020927_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___066632_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020927_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020923_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___066632_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020923_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020927_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020927_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394741___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9791(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9791\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021101_ = ((IData)(vlSelfRef.scalerv_core__DOT___394813___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___066748_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020938_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020938_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020933_))));
    vlSelfRef.scalerv_core__DOT___021102_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___066748_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020933_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020938_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___066748_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020938_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020933_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___066748_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020933_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020938_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020938_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394813___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9792(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9792\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394222___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025791_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018889_));
    vlSelfRef.scalerv_core__DOT___394425___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025791_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025443_));
    vlSelfRef.scalerv_core__DOT___106780_ = ((IData)(vlSelfRef.scalerv_core__DOT___347547___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347546___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106778_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046152_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046366_)));
    vlSelfRef.scalerv_core__DOT___111779_ = ((IData)(vlSelfRef.scalerv_core__DOT___354140___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354139___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___111777_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046943_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042626_)));
    vlSelfRef.scalerv_core__DOT___113382_ = ((IData)(vlSelfRef.scalerv_core__DOT___038466_) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___046942_) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000969_)) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___046877_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___111840_)))) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___038467_)));
    vlSelfRef.scalerv_core__DOT___107054_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046367_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106821_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046367_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106821_)))));
    vlSelfRef.scalerv_core__DOT___112335_ = ((IData)(vlSelfRef.scalerv_core__DOT___354140___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___112334_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___042626_)));
    vlSelfRef.scalerv_core__DOT___018285_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018889_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1333)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018889_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1332)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018889_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1241)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018353_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394222___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018284_ = ((IData)(vlSelfRef.scalerv_core__DOT___394222___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018353_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018889_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394222___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___019273_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025443_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1333)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025443_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1332)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025443_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1241)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018353_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394425___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019272_ = ((IData)(vlSelfRef.scalerv_core__DOT___394425___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018353_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025443_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394222___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___373854___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107054_));
    vlSelfRef.scalerv_core__DOT___373854___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___066375_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107054_));
    vlSelfRef.scalerv_core__DOT___031667_ = ((IData)(vlSelfRef.scalerv_core__DOT___018285_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018247_));
    vlSelfRef.scalerv_core__DOT___031668_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018285_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018247_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018247_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018285_))));
    vlSelfRef.scalerv_core__DOT___040864_ = ((IData)(vlSelfRef.scalerv_core__DOT___019273_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024807_));
    vlSelfRef.scalerv_core__DOT___040865_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___019273_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024807_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024807_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___019273_))));
    vlSelfRef.scalerv_core__DOT___046113_ = ((IData)(vlSelfRef.scalerv_core__DOT___040925_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___031668_));
    vlSelfRef.scalerv_core__DOT___046114_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___031668_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040925_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040925_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___031668_))));
    vlSelfRef.scalerv_core__DOT___040200_ = ((IData)(vlSelfRef.scalerv_core__DOT___040925_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___040865_));
    vlSelfRef.scalerv_core__DOT___040201_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___040925_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___040865_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040865_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___040925_))));
    vlSelfRef.scalerv_core__DOT___394098___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___046114_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031670_));
    vlSelfRef.scalerv_core__DOT___394154___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___040201_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___044998_));
    vlSelfRef.scalerv_core__DOT___017606_ = ((IData)(vlSelfRef.scalerv_core__DOT___394098___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___048290_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___031670_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___046114_))));
    vlSelfRef.scalerv_core__DOT___017607_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___031670_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046114_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___048290_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___031670_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___048290_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046114_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___031670_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046114_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___048290_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___048290_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394098___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017921_ = ((IData)(vlSelfRef.scalerv_core__DOT___394154___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___040203_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___044998_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___040201_))));
    vlSelfRef.scalerv_core__DOT___017922_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___044998_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040201_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___040203_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___044998_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040203_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___040201_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___044998_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___040201_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___040203_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___040203_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394154___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394157___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017607_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018083_));
    vlSelfRef.scalerv_core__DOT___396055___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017922_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025445_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9793(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9793\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020562_ = ((IData)(vlSelfRef.scalerv_core__DOT___394701___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___017528_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018429_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018434_))));
    vlSelfRef.scalerv_core__DOT___020563_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018429_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018434_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017528_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018429_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017528_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018434_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018429_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018434_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017528_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017528_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394701___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___041473_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018341_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___020562_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020562_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018341_))));
    vlSelfRef.scalerv_core__DOT___041472_ = ((IData)(vlSelfRef.scalerv_core__DOT___020562_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018341_));
    vlSelfRef.scalerv_core__DOT___393911___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___041472_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045814_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9794(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9794\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024435_ = ((IData)(vlSelfRef.scalerv_core__DOT___395616___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026378_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018435_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025285_))));
    vlSelfRef.scalerv_core__DOT___024436_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018435_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025285_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026378_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018435_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026378_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025285_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018435_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025285_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026378_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026378_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395616___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9795(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9795\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025575_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018585_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017450_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024188_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018585_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024188_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017450_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018585_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017450_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024188_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024188_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395937___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025574_ = ((IData)(vlSelfRef.scalerv_core__DOT___395937___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024188_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018585_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017450_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9796(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9796\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020644_ = ((IData)(vlSelfRef.scalerv_core__DOT___394723___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023132_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025286_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021812_))));
    vlSelfRef.scalerv_core__DOT___020645_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025286_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021812_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023132_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025286_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023132_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021812_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025286_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021812_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023132_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023132_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394723___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9797(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9797\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021340_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018584_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021930_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021813_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021930_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018584_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021813_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018584_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021930_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021930_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394874___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021339_ = ((IData)(vlSelfRef.scalerv_core__DOT___394874___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021930_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021813_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018584_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9798(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9798\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025784_ = ((IData)(vlSelfRef.scalerv_core__DOT___395996___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019424_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017451_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021647_))));
    vlSelfRef.scalerv_core__DOT___025785_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017451_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021647_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019424_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017451_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019424_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021647_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017451_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021647_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019424_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019424_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395996___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9799(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9799\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025793_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021221_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018609_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024847_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021221_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024847_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018609_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021221_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018609_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024847_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024847_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396000___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025792_ = ((IData)(vlSelfRef.scalerv_core__DOT___396000___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024847_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021221_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018609_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1219 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025772_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025792_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1376 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025792_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025772_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1377 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025772_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025792_));
    vlSelfRef.scalerv_core__DOT___393723___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025792_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025772_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9800(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9800\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___018331_ = ((IData)(vlSelfRef.scalerv_core__DOT___394231___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024352_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021648_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021238_))));
    vlSelfRef.scalerv_core__DOT___018332_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021648_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021238_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024352_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021648_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024352_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021238_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021648_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021238_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024352_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024352_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394231___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9801(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9801\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024476_ = ((IData)(vlSelfRef.scalerv_core__DOT___395626___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015639_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021239_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018440_))));
    vlSelfRef.scalerv_core__DOT___024477_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021239_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018440_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015639_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021239_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015639_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018440_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021239_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018440_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015639_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015639_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395626___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9802(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9802\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020282_ = ((IData)(vlSelfRef.scalerv_core__DOT___394626___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022440_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018441_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018445_))));
    vlSelfRef.scalerv_core__DOT___020283_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018441_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018445_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022440_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018441_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022440_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018445_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018441_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018445_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022440_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022440_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394626___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9803(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9803\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024767_ = ((IData)(vlSelfRef.scalerv_core__DOT___395707___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019431_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018446_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018590_))));
    vlSelfRef.scalerv_core__DOT___024768_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018446_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018590_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019431_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018446_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019431_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018590_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018446_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018590_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019431_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019431_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395707___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9804(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9804\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025262_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018591_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021815_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018852_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018591_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018852_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021815_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018591_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021815_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018852_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018852_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395839___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025261_ = ((IData)(vlSelfRef.scalerv_core__DOT___395839___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018852_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018591_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021815_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9805(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9805\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023966_ = ((IData)(vlSelfRef.scalerv_core__DOT___395499___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___018404_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021816_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020182_))));
    vlSelfRef.scalerv_core__DOT___023967_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021816_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020182_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018404_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021816_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018404_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020182_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021816_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020182_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___018404_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018404_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395499___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9806(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9806\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025786_ = ((IData)(vlSelfRef.scalerv_core__DOT___395997___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023464_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020183_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017457_))));
    vlSelfRef.scalerv_core__DOT___025787_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020183_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017457_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023464_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020183_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023464_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017457_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020183_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017457_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023464_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023464_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395997___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394202___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025788_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025787_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1235 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025787_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025788_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1344 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025788_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025787_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1345 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025787_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025788_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9807(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9807\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393694___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025789_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025394_));
    vlSelfRef.scalerv_core__DOT___396053___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025789_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016715_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9808(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9808\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393520___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025702_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___210381_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9809(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9809\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394738___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___091924_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020837_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9810(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9810\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394833___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023310_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___070493_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9811(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9811\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393519___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014662_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___085222_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9812(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9812\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394340___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___073711_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020826_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9813(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9813\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394346___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020832_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___193366_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9814(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9814\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394771___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020698_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___076795_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9815(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9815\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394812___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020882_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___065939_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9816(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9816\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017550_ = ((IData)(vlSelfRef.scalerv_core__DOT___394088___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024907_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026094_))));
    vlSelfRef.scalerv_core__DOT___017551_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026094_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024907_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017966_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024907_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026094_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017966_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026094_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024907_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024907_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394088___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395373___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017550_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021521_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9817(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9817\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394765___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020959_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___083362_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9818(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9818\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393559___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023316_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___068655_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9819(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9819\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394739___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___091982_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020842_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9820(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9820\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393932___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020847_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___079355_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9821(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9821\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017659_ = ((IData)(vlSelfRef.scalerv_core__DOT___394108___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024912_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___032505_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394108___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___017660_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___032505_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1349)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___032505_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1348)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___032505_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1233)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024912_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394108___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393707___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___036806_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017659_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9822(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9822\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026671_ = ((IData)(vlSelfRef.scalerv_core__DOT___396252___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024573_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___038849_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394918___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026672_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___038849_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1297)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___038849_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1296)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___038849_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1259)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024573_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396252___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393948___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026671_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022031_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9823(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9823\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021429_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023465_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024926_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015881_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023465_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015881_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024926_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023465_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024926_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015881_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015881_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394895___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021428_ = ((IData)(vlSelfRef.scalerv_core__DOT___394895___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015881_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023465_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024926_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9824(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9824\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024903_ = ((IData)(vlSelfRef.scalerv_core__DOT___395746___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___024925_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018405_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024866_))));
    vlSelfRef.scalerv_core__DOT___024904_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018405_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024866_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024925_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018405_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024925_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024866_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018405_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024866_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024925_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024925_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395746___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___393710___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024903_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024700_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9825(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9825\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021432_ = ((IData)(vlSelfRef.scalerv_core__DOT___394896___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020769_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___075332_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014448_))));
    vlSelfRef.scalerv_core__DOT___021433_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___075332_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014448_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020769_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___075332_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020769_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014448_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___075332_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014448_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020769_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020769_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394896___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9826(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9826\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___025841_ = ((IData)(vlSelfRef.scalerv_core__DOT___396013___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014447_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___076743_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014441_))));
    vlSelfRef.scalerv_core__DOT___025842_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___076743_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014441_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014447_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___076743_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014447_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014441_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___076743_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014441_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014447_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014447_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396013___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9827(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9827\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026099_ = ((IData)(vlSelfRef.scalerv_core__DOT___396089___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020901_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___066375_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020895_))));
    vlSelfRef.scalerv_core__DOT___026100_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___066375_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020895_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020901_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___066375_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020901_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020895_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___066375_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020895_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020901_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020901_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396089___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9828(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9828\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024412_ = ((IData)(vlSelfRef.scalerv_core__DOT___395611___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___085464_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020894_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020894_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020888_))));
    vlSelfRef.scalerv_core__DOT___024413_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___085464_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020888_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020894_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___085464_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020894_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020888_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___085464_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020888_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020894_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020894_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395611___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9829(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9829\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016796_ = ((IData)(vlSelfRef.scalerv_core__DOT___393955___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023647_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024030_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024034_))));
    vlSelfRef.scalerv_core__DOT___016797_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024030_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024034_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023647_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024030_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023647_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024034_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024030_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024034_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023647_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023647_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393955___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9830(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9830\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023523_ = ((IData)(vlSelfRef.scalerv_core__DOT___395400___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023643_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017359_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024029_))));
    vlSelfRef.scalerv_core__DOT___023524_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017359_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024029_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023643_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017359_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023643_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024029_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017359_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024029_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023643_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023643_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395400___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9831(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9831\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394187___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021438_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026703_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9832(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9832\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394712___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017664_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015362_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9833(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9833\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395392___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021241_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021439_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9834(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9834\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393729___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025641_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021242_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9835(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9835\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395940___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026050_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9836(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9836\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___045878_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018310_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___018358_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018358_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018310_))));
    vlSelfRef.scalerv_core__DOT___045877_ = ((IData)(vlSelfRef.scalerv_core__DOT___018310_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___018358_));
    vlSelfRef.scalerv_core__DOT___394135___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___045877_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032173_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9837(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9837\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394421___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026272_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9838(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9838\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___040239_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___033961_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___040237_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___040237_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___033961_)));
    vlSelfRef.scalerv_core__DOT___040238_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___040237_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___033961_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9839(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9839\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394200___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025772_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026298_));
    vlSelfRef.scalerv_core__DOT___393723___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025772_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025437_));
    vlSelfRef.scalerv_core__DOT___106782_ = ((IData)(vlSelfRef.scalerv_core__DOT___347549___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347548___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106780_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046351_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045961_)));
    vlSelfRef.scalerv_core__DOT___111781_ = ((IData)(vlSelfRef.scalerv_core__DOT___354699___DOT__int_fwire_0) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___354141___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___111779_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___043640_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043552_)));
    vlSelfRef.scalerv_core__DOT___111845_ = (((IData)(vlSelfRef.scalerv_core__DOT___028235_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___113382_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___028236_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028259_));
    vlSelfRef.scalerv_core__DOT___112336_ = (((IData)(vlSelfRef.scalerv_core__DOT___043639_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112335_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___354698___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___018168_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026298_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1377)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026298_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1376)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026298_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1219)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025792_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394200___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018167_ = ((IData)(vlSelfRef.scalerv_core__DOT___394200___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025792_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026298_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393723___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015522_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025437_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1377)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025437_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1376)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025437_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1219)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025792_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393723___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___015521_ = ((IData)(vlSelfRef.scalerv_core__DOT___393723___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___025792_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025437_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393723___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___113275_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___028258_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___111845_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9840(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9840\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395391___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018063_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022018_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9841(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9841\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395243___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025775_));
    vlSelfRef.scalerv_core__DOT___025585_ = ((IData)(vlSelfRef.scalerv_core__DOT___395940___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025774_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___025774_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026050_))));
    vlSelfRef.scalerv_core__DOT___025586_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026050_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025774_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025774_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026050_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026050_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025774_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025774_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395940___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9842(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9842\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395968___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025770_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026506_));
    vlSelfRef.scalerv_core__DOT___394424___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025770_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025434_));
    vlSelfRef.scalerv_core__DOT___107029_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045373_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106782_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045373_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106782_)))));
    vlSelfRef.scalerv_core__DOT___113202_ = (((IData)(vlSelfRef.scalerv_core__DOT___112336_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112337_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___046962_));
    vlSelfRef.scalerv_core__DOT___373823___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107029_));
    vlSelfRef.scalerv_core__DOT___373823___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___079355_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107029_));
    vlSelfRef.scalerv_core__DOT___107030_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___107029_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9843(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9843\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394424___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025771_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025770_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1252 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025770_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025771_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1310 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025771_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025770_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1311 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025770_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025771_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9844(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9844\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024876_ = ((IData)(vlSelfRef.scalerv_core__DOT___395740___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041872_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___019438_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___042663_))));
    vlSelfRef.scalerv_core__DOT___024877_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019438_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042663_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041872_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019438_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041872_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___042663_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019438_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___042663_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041872_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041872_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395740___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___027611_ = ((IData)(vlSelfRef.scalerv_core__DOT___024877_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021891_));
    vlSelfRef.scalerv_core__DOT___027612_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024877_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021891_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021891_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024877_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9845(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9845\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395328___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017264_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___019241_));
    vlSelfRef.scalerv_core__DOT___394431___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017264_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025431_));
    vlSelfRef.scalerv_core__DOT___106784_ = ((IData)(vlSelfRef.scalerv_core__DOT___347551___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347550___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106782_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045372_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041557_)));
    vlSelfRef.scalerv_core__DOT___111783_ = ((IData)(vlSelfRef.scalerv_core__DOT___354144___DOT__int_fwire_1) 
                                             | ((((IData)(vlSelfRef.scalerv_core__DOT___000970_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___111781_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___046962_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___047083_)));
    vlSelfRef.scalerv_core__DOT___111849_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000971_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___046961_) 
                                                      & ((~ (IData)(vlSelfRef.scalerv_core__DOT___000970_)) 
                                                         | ((IData)(vlSelfRef.scalerv_core__DOT___028258_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___111845_))))));
    vlSelfRef.scalerv_core__DOT___113169_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___047082_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___111849_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9846(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9846\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1255 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017264_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___025769_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1304 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025769_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___017264_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1305 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___017264_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025769_));
    vlSelfRef.scalerv_core__DOT___394431___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025769_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017264_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9847(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9847\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393709___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018706_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017665_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9848(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9848\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___014839_ = ((IData)(vlSelfRef.scalerv_core__DOT___393600___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023665_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020156_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024287_))));
    vlSelfRef.scalerv_core__DOT___014840_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020156_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024287_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023665_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020156_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023665_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024287_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020156_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024287_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023665_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023665_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393600___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9849(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9849\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394215___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018350_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017929_));
    vlSelfRef.scalerv_core__DOT___395737___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018350_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025428_));
    vlSelfRef.scalerv_core__DOT___112339_ = (((IData)(vlSelfRef.scalerv_core__DOT___112336_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___112337_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___112338_));
    vlSelfRef.scalerv_core__DOT___107007_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___038420_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106784_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___038420_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106784_)))));
    vlSelfRef.scalerv_core__DOT___111784_ = ((IData)(vlSelfRef.scalerv_core__DOT___354703___DOT__int_fwire_0) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___111783_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036024_)));
    vlSelfRef.scalerv_core__DOT___111851_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___000972_)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___047082_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___111849_))));
    vlSelfRef.scalerv_core__DOT___113079_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___112339_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___112341_))));
    vlSelfRef.scalerv_core__DOT___373804___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___091924_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107007_));
    vlSelfRef.scalerv_core__DOT___373804___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107007_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9850(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9850\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1237 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018350_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___017263_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1340 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___017263_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018350_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1341 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018350_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___017263_));
    vlSelfRef.scalerv_core__DOT___394215___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___017263_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018350_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9851(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9851\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394428___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026362_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9852(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9852\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___038285_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___041279_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029150_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029150_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___041279_))));
    vlSelfRef.scalerv_core__DOT___038284_ = ((IData)(vlSelfRef.scalerv_core__DOT___041279_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029150_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9853(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9853\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396230___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024309_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025424_));
    vlSelfRef.scalerv_core__DOT___394221___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024309_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018884_));
    vlSelfRef.scalerv_core__DOT___106786_ = ((IData)(vlSelfRef.scalerv_core__DOT___347553___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347552___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106784_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___038419_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039463_)));
    vlSelfRef.scalerv_core__DOT___113055_ = (((IData)(vlSelfRef.scalerv_core__DOT___000973_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___111784_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___045532_));
    vlSelfRef.scalerv_core__DOT___113057_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___045531_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.scalerv_core__DOT___000973_)) 
                                                       | ((IData)(vlSelfRef.scalerv_core__DOT___036023_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___111851_))))));
    vlSelfRef.scalerv_core__DOT___026599_ = ((IData)(vlSelfRef.scalerv_core__DOT___396230___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018349_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025424_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394221___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026600_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025424_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1335)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025424_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1334)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025424_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1240)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018349_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396230___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018278_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018884_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1335)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018884_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1334)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018884_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1240)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___018349_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394221___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___018277_ = ((IData)(vlSelfRef.scalerv_core__DOT___394221___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___018349_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018884_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394221___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9854(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9854\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396040___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021282_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022000_));
    vlSelfRef.scalerv_core__DOT___017345_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023110_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1353)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023110_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1352)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023110_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1231)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024851_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394048___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017344_ = ((IData)(vlSelfRef.scalerv_core__DOT___394048___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024851_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023110_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394048___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___395002___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025371_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017345_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9855(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9855\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394170___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032172_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032177_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9856(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9856\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396232___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020534_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9857(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9857\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393910___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___032176_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___045882_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9858(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9858\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022003_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018385_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1353)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018385_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1352)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018385_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1231)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024851_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395032___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022002_ = ((IData)(vlSelfRef.scalerv_core__DOT___395032___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024851_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018385_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394048___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___394623___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022002_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026672_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9859(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9859\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394420___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026023_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___015462_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9860(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9860\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024693_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015573_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022958_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015170_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015573_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015170_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022958_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015573_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022958_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015170_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015170_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395688___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024692_ = ((IData)(vlSelfRef.scalerv_core__DOT___395688___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015170_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015573_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022958_))));
    vlSelfRef.scalerv_core__DOT___041000_ = ((IData)(vlSelfRef.scalerv_core__DOT___024693_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___021248_));
    vlSelfRef.scalerv_core__DOT___041001_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___024693_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___021248_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021248_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___024693_))));
    vlSelfRef.scalerv_core__DOT___394572___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024692_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___017670_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9861(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9861\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___395368___DOT__int_fwire_2;
    scalerv_core__DOT___395368___DOT__int_fwire_2 = 0;
    CData/*0:0*/ scalerv_core__DOT___396242___DOT__int_fwire_2;
    scalerv_core__DOT___396242___DOT__int_fwire_2 = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___393704___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018337_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025420_));
    vlSelfRef.scalerv_core__DOT___396051___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018337_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018919_));
    vlSelfRef.scalerv_core__DOT___112342_ = ((IData)(vlSelfRef.scalerv_core__DOT___354148___DOT__int_fwire_0) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___112339_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___112341_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___111786_)));
    vlSelfRef.scalerv_core__DOT___111787_ = (((IData)(vlSelfRef.scalerv_core__DOT___111784_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111786_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___354148___DOT__int_fwire_0));
    vlSelfRef.scalerv_core__DOT___111855_ = ((IData)(vlSelfRef.scalerv_core__DOT___354216___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___111851_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___036023_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___354741___DOT__int_fwire_1))) 
                                                | ((~ (IData)(vlSelfRef.scalerv_core__DOT___000973_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___354741___DOT__int_fwire_1))));
    vlSelfRef.scalerv_core__DOT___106991_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___045332_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106786_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___045332_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106786_)))));
    vlSelfRef.scalerv_core__DOT___106787_ = ((IData)(vlSelfRef.scalerv_core__DOT___347554___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___106786_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___045331_)));
    vlSelfRef.scalerv_core__DOT___113059_ = (((IData)(vlSelfRef.scalerv_core__DOT___113055_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___111817_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___113057_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___111870_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___000974_)));
    vlSelfRef.scalerv_core__DOT___015403_ = ((IData)(vlSelfRef.scalerv_core__DOT___393704___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024308_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025420_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393704___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___015404_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025420_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1379)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025420_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1378)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025420_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1218)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024308_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393704___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025972_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018919_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1379)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018919_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1378)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018919_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1218)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024308_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396051___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025971_ = ((IData)(vlSelfRef.scalerv_core__DOT___396051___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024308_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___018919_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393704___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___373787___DOT____VdfgRegularize_h4a015510_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106991_));
    vlSelfRef.scalerv_core__DOT___373787___DOT____VdfgRegularize_h4a015510_0_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___073711_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___106991_));
    vlSelfRef.scalerv_core__DOT___106992_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___106991_))));
    scalerv_core__DOT___395368___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___026599_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___015404_));
    scalerv_core__DOT___396242___DOT__int_fwire_2 = 
        ((IData)(vlSelfRef.scalerv_core__DOT___018277_) 
         & (IData)(vlSelfRef.scalerv_core__DOT___025972_));
    vlSelfRef.scalerv_core__DOT___023405_ = ((IData)(scalerv_core__DOT___395368___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041000_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___015404_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026599_))));
    vlSelfRef.scalerv_core__DOT___023406_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015404_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026599_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041000_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015404_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041000_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026599_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015404_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026599_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041000_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041000_) 
                                                      & (IData)(scalerv_core__DOT___395368___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026631_ = ((IData)(scalerv_core__DOT___396242___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041000_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025972_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___018277_))));
    vlSelfRef.scalerv_core__DOT___026632_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025972_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018277_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041000_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025972_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041000_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018277_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025972_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018277_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041000_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041000_) 
                                                      & (IData)(scalerv_core__DOT___396242___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9862(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9862\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1217 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025789_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___018336_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1380 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___018336_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___025789_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1381 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___025789_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018336_));
    vlSelfRef.scalerv_core__DOT___393694___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018336_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025789_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9863(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9863\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394427___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020259_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9864(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9864\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021524_ = ((IData)(vlSelfRef.scalerv_core__DOT___394918___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024573_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019413_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394918___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___021525_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019413_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1297)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019413_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1296)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019413_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1259)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024573_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394918___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9865(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9865\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395066___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026519_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9866(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9866\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026321_ = ((IData)(vlSelfRef.scalerv_core__DOT___396157___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015834_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019460_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395040___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___026322_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___019460_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1291)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___019460_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1290)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___019460_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1262)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015834_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396157___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9867(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9867\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395198___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024493_));
    vlSelfRef.scalerv_core__DOT___025886_ = ((IData)(vlSelfRef.scalerv_core__DOT___395387___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___018628_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___024492_)));
    vlSelfRef.scalerv_core__DOT___025887_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018628_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024492_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___015462_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024492_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___018628_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___015462_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___018628_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024492_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024492_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395387___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394408___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025886_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9868(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9868\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024232_ = ((IData)(vlSelfRef.scalerv_core__DOT___395554___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___024912_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021115_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___394108___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024233_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021115_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1349)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021115_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1348)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021115_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1233)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024912_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395554___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395390___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024232_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021305_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9869(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9869\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394860___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020069_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021620_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9870(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9870\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394492___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___021619_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020206_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9871(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9871\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394377___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020801_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___068718_));
    vlSelfRef.scalerv_core__DOT___019043_ = ((IData)(vlSelfRef.scalerv_core__DOT___394377___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020805_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___068718_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020801_))));
    vlSelfRef.scalerv_core__DOT___019044_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068718_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020801_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020805_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___068718_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020805_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020801_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___068718_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020801_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020805_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020805_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394377___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9872(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9872\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393558___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020761_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___068518_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9873(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9873\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395973___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014434_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___068829_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9874(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9874\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395775___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020819_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___070297_));
    vlSelfRef.scalerv_core__DOT___025012_ = ((IData)(vlSelfRef.scalerv_core__DOT___395775___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020825_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___070297_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020819_))));
    vlSelfRef.scalerv_core__DOT___025013_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___070297_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020819_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020825_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___070297_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020825_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020819_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___070297_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020819_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020825_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020825_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395775___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9875(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9875\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395986___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024753_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___068288_));
    vlSelfRef.scalerv_core__DOT___025751_ = ((IData)(vlSelfRef.scalerv_core__DOT___395986___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___014657_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___068288_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024753_))));
    vlSelfRef.scalerv_core__DOT___025752_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___068288_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024753_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___014657_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___068288_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014657_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024753_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___068288_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024753_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___014657_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___014657_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395986___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___174206_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___025751_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___032303_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___025751_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___032303_)))));
    vlSelfRef.scalerv_core__DOT___174207_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174205_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174206_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174205_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174206_)))));
    vlSelfRef.scalerv_core__DOT___174208_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___014559_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174207_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014559_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174207_)))));
    vlSelfRef.scalerv_core__DOT___174209_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___082604_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174208_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___082604_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174208_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9876(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9876\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393517___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014658_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___207443_));
    vlSelfRef.scalerv_core__DOT___014377_ = ((IData)(vlSelfRef.scalerv_core__DOT___393517___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025715_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___207443_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___014658_))));
    vlSelfRef.scalerv_core__DOT___014378_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___207443_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014658_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025715_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___207443_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025715_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___014658_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___207443_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___014658_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025715_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025715_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393517___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9877(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9877\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395983___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___068202_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020777_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9878(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9878\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395767___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020783_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___091858_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9879(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9879\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015741_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021286_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023481_))));
    vlSelfRef.scalerv_core__DOT___015742_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021286_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021286_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021286_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021286_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___020861_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020585_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020585_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020585_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020585_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025244_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023050_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023050_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023050_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023050_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023386_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026066_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026066_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026066_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026066_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9880(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9880\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___020860_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___020585_)));
    vlSelfRef.scalerv_core__DOT___025243_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023050_)));
    vlSelfRef.scalerv_core__DOT___023385_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___026066_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9881(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9881\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___022572_;
    scalerv_core__DOT___022572_ = 0;
    // Body
    vlSelfRef.scalerv_core__DOT___174346_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___022774_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021184_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___022774_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___021184_)))));
    vlSelfRef.scalerv_core__DOT___395158___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022205_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021184_));
    vlSelfRef.scalerv_core__DOT___395162___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026618_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020586_));
    vlSelfRef.scalerv_core__DOT___395161___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019530_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021287_));
    vlSelfRef.scalerv_core__DOT___395163___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026047_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026067_));
    vlSelfRef.scalerv_core__DOT___395160___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019572_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023051_));
    vlSelfRef.scalerv_core__DOT___395159___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019098_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023485_));
    vlSelfRef.scalerv_core__DOT___023420_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023509_)));
    vlSelfRef.scalerv_core__DOT___023421_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023509_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023509_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023509_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023509_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023487_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023690_)));
    vlSelfRef.scalerv_core__DOT___023488_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023690_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023690_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023690_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023690_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023417_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023505_)));
    vlSelfRef.scalerv_core__DOT___023418_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023505_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023505_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023505_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023505_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022981_ = ((IData)(vlSelfRef.scalerv_core__DOT___395251___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026042_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026042_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020205_))));
    vlSelfRef.scalerv_core__DOT___022982_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020205_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026042_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026042_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020205_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020205_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026042_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026042_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395251___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023048_ = ((IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___024480_)));
    vlSelfRef.scalerv_core__DOT___023049_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___024480_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021425_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024480_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021424_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021425_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021424_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___024480_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024480_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394705___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___017543_ = ((IData)(vlSelfRef.scalerv_core__DOT___394087___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015653_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024706_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021304_))));
    vlSelfRef.scalerv_core__DOT___017544_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024706_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021304_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015653_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024706_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015653_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021304_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024706_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021304_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015653_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015653_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394087___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395375___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023519_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___021282_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1263 = (1U 
                                                   & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021282_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___023519_))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1288 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___023519_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___021282_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1289 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___021282_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023519_));
    vlSelfRef.scalerv_core__DOT___023433_ = ((IData)(vlSelfRef.scalerv_core__DOT___395376___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023523_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021283_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021621_))));
    vlSelfRef.scalerv_core__DOT___023434_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021283_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021621_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023523_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021283_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023523_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021621_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021283_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021621_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023523_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023523_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395376___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021866_ = ((IData)(vlSelfRef.scalerv_core__DOT___395002___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016790_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017345_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025371_))));
    vlSelfRef.scalerv_core__DOT___021867_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017345_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025371_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016790_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017345_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016790_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025371_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017345_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025371_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016790_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016790_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395002___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023490_ = ((IData)(vlSelfRef.scalerv_core__DOT___395390___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023693_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021305_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024232_))));
    vlSelfRef.scalerv_core__DOT___023491_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021305_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024232_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023693_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021305_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023693_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024232_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021305_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024232_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023693_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023693_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395390___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019638_ = ((IData)(vlSelfRef.scalerv_core__DOT___394492___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026175_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020206_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021619_))));
    vlSelfRef.scalerv_core__DOT___019639_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020206_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021619_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026175_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020206_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026175_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021619_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020206_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021619_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026175_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026175_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394492___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___174347_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___174345_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___174346_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___174345_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___174346_)))));
    scalerv_core__DOT___022572_ = ((IData)(vlSelfRef.scalerv_core__DOT___395158___DOT__int_fwire_2) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019097_) 
                                      & ((IData)(vlSelfRef.scalerv_core__DOT___021184_) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___022205_))));
    vlSelfRef.scalerv_core__DOT___022573_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021184_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022205_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019097_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021184_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019097_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022205_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021184_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022205_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019097_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019097_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395158___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022587_ = ((IData)(vlSelfRef.scalerv_core__DOT___395162___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026046_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020586_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026618_))));
    vlSelfRef.scalerv_core__DOT___022588_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020586_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026618_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026046_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020586_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026046_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026618_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020586_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026618_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026046_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026046_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395162___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022583_ = ((IData)(vlSelfRef.scalerv_core__DOT___395161___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___026617_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021287_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019530_))));
    vlSelfRef.scalerv_core__DOT___022584_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021287_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019530_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026617_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021287_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026617_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019530_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021287_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019530_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026617_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026617_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395161___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022591_ = ((IData)(vlSelfRef.scalerv_core__DOT___395163___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019607_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026067_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026047_))));
    vlSelfRef.scalerv_core__DOT___022592_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026067_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026047_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019607_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026067_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019607_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026047_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026067_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026047_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019607_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019607_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395163___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022580_ = ((IData)(vlSelfRef.scalerv_core__DOT___395160___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019529_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023051_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019572_))));
    vlSelfRef.scalerv_core__DOT___022581_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023051_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019572_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019529_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023051_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019529_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019572_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023051_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019572_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019529_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019529_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395160___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022576_ = ((IData)(vlSelfRef.scalerv_core__DOT___395159___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___019571_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023485_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___019098_))));
    vlSelfRef.scalerv_core__DOT___022577_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023485_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019098_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___019571_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023485_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019571_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___019098_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023485_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___019098_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___019571_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___019571_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395159___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395164___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019608_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023418_));
    vlSelfRef.scalerv_core__DOT___025934_ = ((IData)(vlSelfRef.scalerv_core__DOT___396040___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023519_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022000_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395375___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___023430_ = ((IData)(vlSelfRef.scalerv_core__DOT___395375___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023519_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025372_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___395375___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___025935_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022000_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1289)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022000_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1288)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022000_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1263)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023519_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396040___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___023431_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025372_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1289)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025372_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1288)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025372_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1263)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023519_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395375___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___174338_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___023141_) 
                                                    & (IData)(scalerv_core__DOT___022572_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___023141_)) 
                                                      & (~ (IData)(scalerv_core__DOT___022572_)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9882(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9882\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021862_ = ((IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___023484_)));
    vlSelfRef.scalerv_core__DOT___021863_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023484_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023482_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023484_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023481_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023482_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023481_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023484_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023484_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393766___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9883(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9883\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___047216_ = ((IData)(vlSelfRef.scalerv_core__DOT___026226_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025606_));
    vlSelfRef.scalerv_core__DOT___047217_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___026226_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025606_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025606_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___026226_))));
    vlSelfRef.scalerv_core__DOT___033198_ = ((IData)(vlSelfRef.scalerv_core__DOT___048314_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___047216_));
    vlSelfRef.scalerv_core__DOT___033199_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___048314_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___047216_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___047216_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___048314_))));
    vlSelfRef.scalerv_core__DOT___044206_ = ((IData)(vlSelfRef.scalerv_core__DOT___044022_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___033198_));
    vlSelfRef.scalerv_core__DOT___044207_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___044022_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___033198_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___033198_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___044022_))));
    vlSelfRef.scalerv_core__DOT___034761_ = ((IData)(vlSelfRef.scalerv_core__DOT___044184_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___044206_));
    vlSelfRef.scalerv_core__DOT___034762_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___044184_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___044206_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___044206_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___044184_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9884(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9884\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394357___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025589_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025910_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9885(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9885\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016525_ = ((IData)(vlSelfRef.scalerv_core__DOT___393902___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023582_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025600_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021948_))));
    vlSelfRef.scalerv_core__DOT___016526_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025600_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021948_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023582_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025600_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023582_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021948_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025600_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021948_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023582_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023582_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393902___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394485___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022807_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023506_));
    vlSelfRef.scalerv_core__DOT___394486___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022812_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023510_));
    vlSelfRef.scalerv_core__DOT___394488___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022816_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___024481_));
    vlSelfRef.scalerv_core__DOT___394477___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022820_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023691_));
    vlSelfRef.scalerv_core__DOT___022827_ = ((IData)(vlSelfRef.scalerv_core__DOT___395220___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023582_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023288_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023288_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023086_))));
    vlSelfRef.scalerv_core__DOT___022828_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023582_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023086_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023288_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023582_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023288_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023086_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023582_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023086_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023288_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023288_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395220___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394478___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022824_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026043_));
    vlSelfRef.scalerv_core__DOT___396010___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016526_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016804_));
    vlSelfRef.scalerv_core__DOT___019593_ = ((IData)(vlSelfRef.scalerv_core__DOT___394485___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022811_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023506_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022807_))));
    vlSelfRef.scalerv_core__DOT___019594_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023506_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022807_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022811_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023506_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022811_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022807_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023506_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022807_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022811_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022811_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394485___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019600_ = ((IData)(vlSelfRef.scalerv_core__DOT___394486___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022815_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023510_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022812_))));
    vlSelfRef.scalerv_core__DOT___019601_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023510_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022812_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022815_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023510_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022815_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022812_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023510_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022812_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022815_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022815_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394486___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019614_ = ((IData)(vlSelfRef.scalerv_core__DOT___394488___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022819_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024481_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022816_))));
    vlSelfRef.scalerv_core__DOT___019615_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024481_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022816_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022819_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024481_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022819_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022816_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024481_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022816_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022819_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022819_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394488___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019543_ = ((IData)(vlSelfRef.scalerv_core__DOT___394477___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022823_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023691_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022820_))));
    vlSelfRef.scalerv_core__DOT___019544_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023691_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022820_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022823_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023691_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022823_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022820_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023691_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022820_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022823_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022823_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394477___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394479___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___022828_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026176_));
    vlSelfRef.scalerv_core__DOT___019550_ = ((IData)(vlSelfRef.scalerv_core__DOT___394478___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022827_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026043_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022824_))));
    vlSelfRef.scalerv_core__DOT___019551_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026043_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022824_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022827_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026043_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022827_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022824_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026043_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022824_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022827_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022827_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394478___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9886(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9886\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021897_ = ((IData)(vlSelfRef.scalerv_core__DOT___395008___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023586_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021949_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017397_))));
    vlSelfRef.scalerv_core__DOT___021898_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021949_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017397_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023586_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021949_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023586_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017397_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021949_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017397_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023586_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023586_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395008___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___019557_ = ((IData)(vlSelfRef.scalerv_core__DOT___394479___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022831_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026176_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022828_))));
    vlSelfRef.scalerv_core__DOT___019558_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026176_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022828_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022831_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026176_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022831_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022828_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026176_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022828_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022831_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022831_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394479___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___025831_ = ((IData)(vlSelfRef.scalerv_core__DOT___396010___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___021897_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016804_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016526_))));
    vlSelfRef.scalerv_core__DOT___025832_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016804_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016526_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___021897_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016804_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021897_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016526_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016804_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016526_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___021897_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___021897_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396010___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9887(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9887\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026223_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016877_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025892_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023596_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016877_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023596_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025892_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016877_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025892_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023596_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023596_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396129___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026222_ = ((IData)(vlSelfRef.scalerv_core__DOT___396129___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023596_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016877_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025892_))));
    vlSelfRef.scalerv_core__DOT___022841_ = ((IData)(vlSelfRef.scalerv_core__DOT___395223___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022986_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023596_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___026365_))));
    vlSelfRef.scalerv_core__DOT___022842_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023596_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026365_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022986_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023596_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022986_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026365_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023596_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026365_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022986_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022986_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395223___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394887___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026222_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___023033_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9888(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9888\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024794_ = ((IData)(vlSelfRef.scalerv_core__DOT___395715___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023605_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017363_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___021958_))));
    vlSelfRef.scalerv_core__DOT___024795_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017363_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021958_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023605_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017363_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023605_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___021958_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017363_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___021958_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023605_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023605_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395715___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022852_ = ((IData)(vlSelfRef.scalerv_core__DOT___395225___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025595_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023605_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022113_))));
    vlSelfRef.scalerv_core__DOT___022853_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023605_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022113_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025595_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023605_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025595_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022113_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023605_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022113_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025595_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025595_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395225___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___394598___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___024794_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026608_));
    vlSelfRef.scalerv_core__DOT___395108___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___015654_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022853_));
    vlSelfRef.scalerv_core__DOT___020172_ = ((IData)(vlSelfRef.scalerv_core__DOT___394598___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023517_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___026608_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024794_))));
    vlSelfRef.scalerv_core__DOT___020173_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___026608_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024794_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023517_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___026608_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023517_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024794_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___026608_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024794_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023517_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023517_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394598___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9889(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9889\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022882_ = ((IData)(vlSelfRef.scalerv_core__DOT___395230___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023630_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026097_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___026097_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023277_))));
    vlSelfRef.scalerv_core__DOT___022883_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023630_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023277_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___026097_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023630_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026097_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023277_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023630_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023277_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___026097_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___026097_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395230___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016511_ = ((IData)(vlSelfRef.scalerv_core__DOT___393900___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023630_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017067_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017072_))));
    vlSelfRef.scalerv_core__DOT___016512_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017067_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017072_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023630_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017067_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023630_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017072_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017067_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017072_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023630_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023630_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393900___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9890(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9890\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026218_ = ((IData)(vlSelfRef.scalerv_core__DOT___396127___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023625_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017004_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017066_))));
    vlSelfRef.scalerv_core__DOT___026219_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017004_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017066_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023625_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017004_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023625_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017066_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017004_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017066_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023625_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023625_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396127___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022877_ = ((IData)(vlSelfRef.scalerv_core__DOT___395229___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023276_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023625_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023291_))));
    vlSelfRef.scalerv_core__DOT___022878_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023625_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023291_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023276_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023625_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023276_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023291_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023625_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023291_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023276_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023276_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395229___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9891(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9891\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026635_ = ((IData)(vlSelfRef.scalerv_core__DOT___396244___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023608_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___021959_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016882_))));
    vlSelfRef.scalerv_core__DOT___026636_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___021959_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016882_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023608_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___021959_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023608_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016882_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___021959_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016882_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023608_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023608_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396244___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022858_ = ((IData)(vlSelfRef.scalerv_core__DOT___395226___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023089_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023608_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025596_))));
    vlSelfRef.scalerv_core__DOT___022859_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023608_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025596_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023089_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023608_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023089_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025596_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023608_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025596_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023089_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023089_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395226___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9892(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9892\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026634_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016999_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017003_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023622_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016999_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023622_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017003_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016999_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017003_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023622_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023622_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396243___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___026633_ = ((IData)(vlSelfRef.scalerv_core__DOT___396243___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023622_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016999_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017003_))));
    vlSelfRef.scalerv_core__DOT___022870_ = ((IData)(vlSelfRef.scalerv_core__DOT___395228___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023290_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023622_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___023094_))));
    vlSelfRef.scalerv_core__DOT___022871_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023622_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023094_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023290_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023622_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023290_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023094_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023622_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023094_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023290_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023290_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395228___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9893(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9893\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016493_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___016883_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016998_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023611_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___016883_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023611_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___016998_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___016883_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016998_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023611_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023611_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393897___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016492_ = ((IData)(vlSelfRef.scalerv_core__DOT___393897___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023611_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___016883_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___016998_))));
    vlSelfRef.scalerv_core__DOT___022863_ = ((IData)(vlSelfRef.scalerv_core__DOT___395227___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023611_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023093_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023093_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023090_))));
    vlSelfRef.scalerv_core__DOT___022864_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023611_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023090_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023093_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023611_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023093_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023090_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023611_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023090_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023093_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023093_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395227___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9894(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9894\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016531_ = ((IData)(vlSelfRef.scalerv_core__DOT___393903___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023635_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017073_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017378_))));
    vlSelfRef.scalerv_core__DOT___016532_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017073_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017378_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023635_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017073_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023635_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017378_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017073_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017378_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023635_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023635_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393903___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022887_ = ((IData)(vlSelfRef.scalerv_core__DOT___395231___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023635_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022975_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___022975_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___026098_))));
    vlSelfRef.scalerv_core__DOT___022888_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023635_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026098_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022975_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023635_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022975_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___026098_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023635_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___026098_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022975_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022975_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395231___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9895(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9895\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026220_ = ((IData)(vlSelfRef.scalerv_core__DOT___396128___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023639_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017379_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017155_))));
    vlSelfRef.scalerv_core__DOT___026221_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017379_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023639_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017379_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023639_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017155_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017379_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017155_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023639_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023639_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396128___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022893_ = ((IData)(vlSelfRef.scalerv_core__DOT___395232___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___022100_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023639_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___022976_))));
    vlSelfRef.scalerv_core__DOT___022894_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023639_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022976_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022100_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023639_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022100_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022976_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023639_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022976_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___022100_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___022100_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395232___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9896(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9896\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021807_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017156_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025601_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023644_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017156_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023644_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025601_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017156_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025601_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023644_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023644_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394984___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___021806_ = ((IData)(vlSelfRef.scalerv_core__DOT___394984___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023644_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017156_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025601_))));
    vlSelfRef.scalerv_core__DOT___022896_ = ((IData)(vlSelfRef.scalerv_core__DOT___395233___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023644_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017569_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___017569_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___022101_))));
    vlSelfRef.scalerv_core__DOT___022897_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023644_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022101_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017569_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023644_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017569_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___022101_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023644_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___022101_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___017569_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___017569_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395233___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9897(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9897\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026605_ = ((IData)(vlSelfRef.scalerv_core__DOT___396233___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023648_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___025602_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024799_))));
    vlSelfRef.scalerv_core__DOT___026606_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___025602_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024799_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023648_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___025602_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023648_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024799_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___025602_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024799_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023648_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023648_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396233___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022901_ = ((IData)(vlSelfRef.scalerv_core__DOT___395234___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023097_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___023648_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017570_))));
    vlSelfRef.scalerv_core__DOT___022902_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023648_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017570_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023097_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023648_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023097_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017570_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023648_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017570_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023097_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023097_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395234___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9898(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9898\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___021907_ = ((IData)(vlSelfRef.scalerv_core__DOT___395010___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023652_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024800_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017160_))));
    vlSelfRef.scalerv_core__DOT___021908_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024800_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017160_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023652_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024800_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023652_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017160_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024800_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017160_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023652_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023652_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395010___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022907_ = ((IData)(vlSelfRef.scalerv_core__DOT___395235___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023652_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023101_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023101_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023098_))));
    vlSelfRef.scalerv_core__DOT___022908_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023652_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023098_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023101_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023652_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023101_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023098_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023652_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023098_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023101_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023101_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395235___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9899(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9899\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016498_ = ((IData)(vlSelfRef.scalerv_core__DOT___393898___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023657_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017161_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020302_))));
    vlSelfRef.scalerv_core__DOT___016499_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017161_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020302_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023657_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017161_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023657_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020302_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017161_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020302_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023657_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023657_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393898___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___022913_ = ((IData)(vlSelfRef.scalerv_core__DOT___395236___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023657_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023292_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023292_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023102_))));
    vlSelfRef.scalerv_core__DOT___022914_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023657_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023102_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023292_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023657_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023292_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023102_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023657_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023102_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023292_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023292_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395236___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9900(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9900\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___016505_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___020303_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025604_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023661_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___020303_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023661_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025604_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___020303_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025604_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023661_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023661_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393899___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016504_ = ((IData)(vlSelfRef.scalerv_core__DOT___393899___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023661_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___020303_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025604_))));
    vlSelfRef.scalerv_core__DOT___022919_ = ((IData)(vlSelfRef.scalerv_core__DOT___395237___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023661_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023278_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___023278_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___023293_))));
    vlSelfRef.scalerv_core__DOT___022920_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___023661_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023293_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023278_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___023661_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023278_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___023293_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___023661_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023293_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023278_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023278_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395237___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___395352___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016518_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016505_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9901(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9901\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393518___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025716_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___082476_));
    vlSelfRef.scalerv_core__DOT___014383_ = ((IData)(vlSelfRef.scalerv_core__DOT___393518___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___025718_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___082476_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025716_))));
    vlSelfRef.scalerv_core__DOT___014384_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___082476_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025716_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___025718_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___082476_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025718_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025716_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___082476_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025716_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___025718_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025718_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393518___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9902(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9902\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396019___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025719_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___075384_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9903(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9903\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394736___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020790_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___082427_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9904(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9904\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394737___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020796_) 
           & (IData)(vlSelfRef.scalerv_core__DOT__net28654));
    vlSelfRef.scalerv_core__DOT___020722_ = ((IData)(vlSelfRef.scalerv_core__DOT___394737___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___020800_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT__net28654) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020796_))));
    vlSelfRef.scalerv_core__DOT___020723_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28654)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020796_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020800_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT__net28654)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020800_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020796_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT__net28654) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020796_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020800_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020800_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394737___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9905(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9905\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393842___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___019578_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025965_));
    vlSelfRef.scalerv_core__DOT___394475___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016479_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025966_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9906(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9906\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015240_ = ((IData)(vlSelfRef.scalerv_core__DOT___393670___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___015653_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___031330_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___036805_))));
    vlSelfRef.scalerv_core__DOT___015241_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___031330_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036805_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___015653_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___031330_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___015653_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036805_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___031330_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___036805_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___015653_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___015653_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393670___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016753_ = ((IData)(vlSelfRef.scalerv_core__DOT___393947___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023516_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___031344_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___031329_))));
    vlSelfRef.scalerv_core__DOT___016754_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___031344_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031329_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023516_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___031344_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023516_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031329_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___031344_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___031329_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023516_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023516_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393947___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9907(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9907\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___022928_ = ((IData)(vlSelfRef.scalerv_core__DOT___395239___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___396235___DOT__int_fwire_0) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___038721_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___018070_))));
    vlSelfRef.scalerv_core__DOT___026609_ = ((IData)(vlSelfRef.scalerv_core__DOT___396235___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___038721_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020177_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___396235___DOT__int_fwire_0)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9908(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9908\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394811___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___084798_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020806_));
    vlSelfRef.scalerv_core__DOT___021093_ = ((IData)(vlSelfRef.scalerv_core__DOT___394811___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___084798_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020811_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020811_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020806_))));
    vlSelfRef.scalerv_core__DOT___021094_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___084798_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020806_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020811_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___084798_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020811_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020806_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___084798_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020806_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020811_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020811_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394811___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9909(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9909\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___396028___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___070430_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___020812_));
    vlSelfRef.scalerv_core__DOT___025888_ = ((IData)(vlSelfRef.scalerv_core__DOT___396028___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___070430_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020818_)) 
                                                | ((IData)(vlSelfRef.scalerv_core__DOT___020818_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___020812_))));
    vlSelfRef.scalerv_core__DOT___025889_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___070430_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020812_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___020818_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___070430_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020818_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020812_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___070430_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020812_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___020818_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___020818_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396028___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9910(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9910\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___394778___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___020649_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___071781_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9911(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9911\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395070___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___014427_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___070370_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9912(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9912\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___395914___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___023517_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___022847_));
    vlSelfRef.scalerv_core__DOT___393876___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___026607_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___026223_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9913(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9913\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023512_ = ((IData)(vlSelfRef.scalerv_core__DOT___395397___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023599_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017321_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020159_))));
    vlSelfRef.scalerv_core__DOT___023513_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017321_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020159_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023599_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017321_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023599_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020159_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017321_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020159_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023599_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023599_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395397___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9914(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9914\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017144_ = ((IData)(vlSelfRef.scalerv_core__DOT___394012___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023660_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024178_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___020155_))));
    vlSelfRef.scalerv_core__DOT___017145_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024178_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020155_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023660_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024178_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023660_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___020155_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024178_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___020155_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023660_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023660_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394012___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9915(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9915\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015261_ = ((IData)(vlSelfRef.scalerv_core__DOT___393673___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___016816_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___018064_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___025198_))));
    vlSelfRef.scalerv_core__DOT___015262_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___018064_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025198_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___016816_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___018064_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___016816_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___025198_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___018064_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___025198_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___016816_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___016816_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393673___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9916(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9916\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015715_ = ((IData)(vlSelfRef.scalerv_core__DOT___393762___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023595_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017327_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017320_))));
    vlSelfRef.scalerv_core__DOT___015716_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017327_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017320_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023595_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017327_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023595_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017320_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017327_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017320_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023595_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023595_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393762___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___016809_ = ((IData)(vlSelfRef.scalerv_core__DOT___393957___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023590_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___022712_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393957___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___016810_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022712_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1355)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022712_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1354)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022712_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1230)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023590_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393957___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___024488_ = ((IData)(vlSelfRef.scalerv_core__DOT___395631___DOT__int_fwire_2) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___023590_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___017394_)) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___393957___DOT__int_fwire_0)));
    vlSelfRef.scalerv_core__DOT___024489_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017394_)) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1355)) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017394_)) 
                                                 & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1354)) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017394_) 
                                                    & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1230)) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023590_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395631___DOT__int_fwire_2)))));
    vlSelfRef.scalerv_core__DOT___047195_ = ((IData)(vlSelfRef.scalerv_core__DOT___016809_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___029727_));
    vlSelfRef.scalerv_core__DOT___047196_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___016809_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___029727_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___029727_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___016809_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9917(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9917\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___393844___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___018738_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016785_));
    vlSelfRef.scalerv_core__DOT___393875___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___016538_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___016786_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9918(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9918\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___015721_ = ((IData)(vlSelfRef.scalerv_core__DOT___393763___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023669_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024288_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017510_))));
    vlSelfRef.scalerv_core__DOT___015722_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024288_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017510_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023669_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024288_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023669_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017510_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024288_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017510_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023669_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023669_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___393763___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9919(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9919\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___041435_ = ((IData)(vlSelfRef.scalerv_core__DOT___041193_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___030053_));
    vlSelfRef.scalerv_core__DOT___041436_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___041193_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___030053_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___030053_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___041193_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9920(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9920\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023526_ = ((IData)(vlSelfRef.scalerv_core__DOT___395401___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023672_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017511_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017300_))));
    vlSelfRef.scalerv_core__DOT___023527_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017511_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017300_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023672_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017511_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023672_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017300_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017511_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017300_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023672_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023672_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395401___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9921(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9921\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023530_ = ((IData)(vlSelfRef.scalerv_core__DOT___395402___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023677_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017301_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024038_))));
    vlSelfRef.scalerv_core__DOT___023531_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017301_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024038_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023677_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017301_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023677_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024038_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017301_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024038_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023677_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023677_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395402___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9922(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9922\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___017982_ = ((IData)(vlSelfRef.scalerv_core__DOT___394165___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___028866_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___022035_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024699_))));
    vlSelfRef.scalerv_core__DOT___017983_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___022035_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024699_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___028866_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___022035_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___028866_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024699_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___022035_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024699_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___028866_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028866_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___394165___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9923(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9923\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___034120_ = ((IData)(vlSelfRef.scalerv_core__DOT___041108_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028867_));
    vlSelfRef.scalerv_core__DOT___034121_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___041108_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___028867_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___028867_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___041108_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9924(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9924\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024478_ = ((IData)(vlSelfRef.scalerv_core__DOT___395627___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___023683_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024039_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024043_))));
    vlSelfRef.scalerv_core__DOT___024479_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024039_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024043_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___023683_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024039_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___023683_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024043_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024039_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024043_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___023683_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___023683_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395627___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9925(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9925\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___024820_ = ((IData)(vlSelfRef.scalerv_core__DOT___395722___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041107_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024182_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017307_))));
    vlSelfRef.scalerv_core__DOT___024821_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024182_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017307_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041107_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024182_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041107_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017307_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024182_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017307_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041107_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041107_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395722___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9926(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9926\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___023701_ = ((IData)(vlSelfRef.scalerv_core__DOT___395443___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041102_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___024044_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___017313_))));
    vlSelfRef.scalerv_core__DOT___023702_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___024044_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017313_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041102_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___024044_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041102_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___017313_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___024044_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___017313_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041102_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041102_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___395443___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9927(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9927\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___026597_ = ((IData)(vlSelfRef.scalerv_core__DOT___396229___DOT__int_fwire_2) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___041104_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___017314_) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___024181_))));
    vlSelfRef.scalerv_core__DOT___026598_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___017314_)) 
                                              & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024181_)) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___041104_))) 
                                             | (((~ (IData)(vlSelfRef.scalerv_core__DOT___017314_)) 
                                                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___041104_)) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___024181_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___017314_) 
                                                    & ((~ (IData)(vlSelfRef.scalerv_core__DOT___024181_)) 
                                                       & (~ (IData)(vlSelfRef.scalerv_core__DOT___041104_)))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___041104_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___396229___DOT__int_fwire_2)))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9928(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9928\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ scalerv_core__DOT___031905_;
    scalerv_core__DOT___031905_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031909_;
    scalerv_core__DOT___031909_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031913_;
    scalerv_core__DOT___031913_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031921_;
    scalerv_core__DOT___031921_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031927_;
    scalerv_core__DOT___031927_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031951_;
    scalerv_core__DOT___031951_ = 0;
    CData/*0:0*/ scalerv_core__DOT___031968_;
    scalerv_core__DOT___031968_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032007_;
    scalerv_core__DOT___032007_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032011_;
    scalerv_core__DOT___032011_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032015_;
    scalerv_core__DOT___032015_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032023_;
    scalerv_core__DOT___032023_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032027_;
    scalerv_core__DOT___032027_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032035_;
    scalerv_core__DOT___032035_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032043_;
    scalerv_core__DOT___032043_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032047_;
    scalerv_core__DOT___032047_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032064_;
    scalerv_core__DOT___032064_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032071_;
    scalerv_core__DOT___032071_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032072_;
    scalerv_core__DOT___032072_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032077_;
    scalerv_core__DOT___032077_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032078_;
    scalerv_core__DOT___032078_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032084_;
    scalerv_core__DOT___032084_ = 0;
    CData/*0:0*/ scalerv_core__DOT___032085_;
    scalerv_core__DOT___032085_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033212_;
    scalerv_core__DOT___033212_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033213_;
    scalerv_core__DOT___033213_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033216_;
    scalerv_core__DOT___033216_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033217_;
    scalerv_core__DOT___033217_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033297_;
    scalerv_core__DOT___033297_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033298_;
    scalerv_core__DOT___033298_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033389_;
    scalerv_core__DOT___033389_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033390_;
    scalerv_core__DOT___033390_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033393_;
    scalerv_core__DOT___033393_ = 0;
    CData/*0:0*/ scalerv_core__DOT___033394_;
    scalerv_core__DOT___033394_ = 0;
    CData/*0:0*/ scalerv_core__DOT___046096_;
    scalerv_core__DOT___046096_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180858_;
    scalerv_core__DOT___180858_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180859_;
    scalerv_core__DOT___180859_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180862_;
    scalerv_core__DOT___180862_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180863_;
    scalerv_core__DOT___180863_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180865_;
    scalerv_core__DOT___180865_ = 0;
    CData/*0:0*/ scalerv_core__DOT___180898_;
    scalerv_core__DOT___180898_ = 0;
    CData/*0:0*/ scalerv_core__DOT___181687_;
    scalerv_core__DOT___181687_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186166_;
    scalerv_core__DOT___186166_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186308_;
    scalerv_core__DOT___186308_ = 0;
    CData/*0:0*/ scalerv_core__DOT___186423_;
    scalerv_core__DOT___186423_ = 0;
    CData/*0:0*/ scalerv_core__DOT___191991_;
    scalerv_core__DOT___191991_ = 0;
    CData/*0:0*/ scalerv_core__DOT___191992_;
    scalerv_core__DOT___191992_ = 0;
    CData/*0:0*/ scalerv_core__DOT___193837_;
    scalerv_core__DOT___193837_ = 0;
    CData/*0:0*/ scalerv_core__DOT___256941___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256941___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256945___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256945___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256952___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256952___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___256961___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___256961___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257791___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257791___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___257931___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___257931___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___262185___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___262185___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___266142___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___266142___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    CData/*0:0*/ scalerv_core__DOT___266144___DOT____VdfgRegularize_h469bbfae_0_0;
    scalerv_core__DOT___266144___DOT____VdfgRegularize_h469bbfae_0_0 = 0;
    // Body
    scalerv_core__DOT___032084_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032082_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___032083_))));
    scalerv_core__DOT___032085_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032082_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032083_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032082_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032083_)))));
    scalerv_core__DOT___032047_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032044_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032045_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032044_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032045_)))));
    scalerv_core__DOT___031913_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031910_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031911_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031910_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031911_)))));
    scalerv_core__DOT___031968_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031965_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031966_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031965_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031966_)))));
    scalerv_core__DOT___031909_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031906_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031907_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031906_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031907_)))));
    scalerv_core__DOT___031905_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186492_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___031903_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031903_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___186492_)));
    scalerv_core__DOT___032071_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032069_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___032070_))));
    scalerv_core__DOT___032072_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032069_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032070_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032069_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032070_)))));
    scalerv_core__DOT___032015_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032012_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032013_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032012_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032013_)))));
    scalerv_core__DOT___032011_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032008_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032009_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032008_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032009_)))));
    scalerv_core__DOT___032023_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___203323_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___032020_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032020_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___203323_)));
    scalerv_core__DOT___033216_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033214_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___186251_)));
    scalerv_core__DOT___033217_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___186251_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___033214_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033214_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___186251_)));
    scalerv_core__DOT___032064_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032061_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032062_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032061_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032062_)))));
    scalerv_core__DOT___032043_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032040_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032041_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032040_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032041_)))));
    scalerv_core__DOT___031951_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031948_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031949_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031948_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031949_)))));
    scalerv_core__DOT___032007_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032004_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032005_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032004_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032005_)))));
    scalerv_core__DOT___031927_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031924_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031925_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031924_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031925_)))));
    scalerv_core__DOT___032035_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___189431_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___032033_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032033_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___189431_)));
    scalerv_core__DOT___032027_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___064089_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___032024_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032024_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___064089_)));
    scalerv_core__DOT___033212_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033211_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___181632_)));
    scalerv_core__DOT___033213_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___181632_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___033211_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033211_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___181632_)));
    scalerv_core__DOT___033389_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033387_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___078486_)));
    scalerv_core__DOT___033390_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___078486_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___033387_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033387_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___078486_)));
    scalerv_core__DOT___046096_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___046093_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___046094_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046093_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___046094_)))));
    scalerv_core__DOT___033393_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033391_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___033392_))));
    scalerv_core__DOT___033394_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___033391_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___033392_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033391_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___033392_)))));
    scalerv_core__DOT___032077_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032075_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___032076_))));
    scalerv_core__DOT___032078_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___032075_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___032076_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032075_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___032076_)))));
    scalerv_core__DOT___031921_ = (1U & (((IData)(vlSelfRef.scalerv_core__DOT___031918_) 
                                          & (IData)(vlSelfRef.scalerv_core__DOT___031919_)) 
                                         | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031918_)) 
                                            & (~ (IData)(vlSelfRef.scalerv_core__DOT___031919_)))));
    scalerv_core__DOT___033297_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___033295_)) 
                                         | (IData)(vlSelfRef.scalerv_core__DOT___199046_)));
    scalerv_core__DOT___033298_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___199046_)) 
                                    & (IData)(vlSelfRef.scalerv_core__DOT___033295_)) 
                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033295_)) 
                                      & (IData)(vlSelfRef.scalerv_core__DOT___199046_)));
    scalerv_core__DOT___256941___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___032044_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___032045_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___032061_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___032062_))) 
                       & ((IData)(scalerv_core__DOT___032064_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032065_)) 
                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___190919_))))) 
                      | (IData)(scalerv_core__DOT___032047_))) 
                  | (IData)(scalerv_core__DOT___032043_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032040_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___032041_)))));
    scalerv_core__DOT___180863_ = (1U & ((IData)(scalerv_core__DOT___032043_) 
                                         | ((IData)(scalerv_core__DOT___032047_) 
                                            | ((IData)(scalerv_core__DOT___032064_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___032065_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___190919_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032065_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___190919_))))))));
    scalerv_core__DOT___256945___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___032024_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___064089_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___032033_)) 
                        | (IData)(vlSelfRef.scalerv_core__DOT___189431_)) 
                       & ((IData)(scalerv_core__DOT___032035_) 
                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032036_)) 
                             | (IData)(vlSelfRef.scalerv_core__DOT___063985_)))) 
                      | (IData)(scalerv_core__DOT___032027_))) 
                  | (IData)(scalerv_core__DOT___032023_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___032020_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___203323_))));
    scalerv_core__DOT___180865_ = ((IData)(scalerv_core__DOT___032023_) 
                                   | ((IData)(scalerv_core__DOT___032027_) 
                                      | ((IData)(scalerv_core__DOT___032035_) 
                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___063985_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___032036_)) 
                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032036_)) 
                                               & (IData)(vlSelfRef.scalerv_core__DOT___063985_))))));
    scalerv_core__DOT___180858_ = (1U & ((IData)(scalerv_core__DOT___046096_) 
                                         | ((IData)(scalerv_core__DOT___033213_) 
                                            | ((IData)(scalerv_core__DOT___033217_) 
                                               | (((IData)(vlSelfRef.scalerv_core__DOT___033218_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___033219_)) 
                                                  | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033218_)) 
                                                     & (~ (IData)(vlSelfRef.scalerv_core__DOT___033219_))))))));
    scalerv_core__DOT___256952___DOT____VdfgRegularize_h469bbfae_0_0 
        = (1U & (((((~ (IData)(vlSelfRef.scalerv_core__DOT___031903_)) 
                    | (IData)(vlSelfRef.scalerv_core__DOT___186492_)) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031906_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___031907_))) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031910_)) 
                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___031911_))) 
                           & ((IData)(scalerv_core__DOT___031913_) 
                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031914_)) 
                                 | (~ (IData)(vlSelfRef.scalerv_core__DOT___031915_))))) 
                          | (IData)(scalerv_core__DOT___031909_))) 
                      | (IData)(scalerv_core__DOT___031905_))) 
                  | (IData)(scalerv_core__DOT___180858_)) 
                 & ((~ (IData)(vlSelfRef.scalerv_core__DOT___046093_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___046094_)))));
    scalerv_core__DOT___180859_ = (1U & ((IData)(scalerv_core__DOT___031905_) 
                                         | ((IData)(scalerv_core__DOT___031909_) 
                                            | ((IData)(scalerv_core__DOT___031913_) 
                                               | ((((IData)(vlSelfRef.scalerv_core__DOT___031914_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031915_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___031914_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031915_)))) 
                                                  | (IData)(scalerv_core__DOT___180858_))))));
    scalerv_core__DOT___256961___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((((IData)(scalerv_core__DOT___046096_) | 
             (((IData)(scalerv_core__DOT___033213_) 
               | (((IData)(scalerv_core__DOT___033217_) 
                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033218_)) 
                      | (~ (IData)(vlSelfRef.scalerv_core__DOT___033219_)))) 
                  & (IData)(scalerv_core__DOT___033216_))) 
              & (IData)(scalerv_core__DOT___033212_))) 
            & (IData)(scalerv_core__DOT___256952___DOT____VdfgRegularize_h469bbfae_0_0)) 
           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031918_)) 
                | (~ (IData)(vlSelfRef.scalerv_core__DOT___031919_))) 
               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031924_)) 
                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___031925_))) 
                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031948_)) 
                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___031949_))) 
                       & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___031965_)) 
                            | (~ (IData)(vlSelfRef.scalerv_core__DOT___031966_))) 
                           & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___032004_)) 
                                | (~ (IData)(vlSelfRef.scalerv_core__DOT___032005_))) 
                               & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___032008_)) 
                                    | (~ (IData)(vlSelfRef.scalerv_core__DOT___032009_))) 
                                   & ((((~ (IData)(vlSelfRef.scalerv_core__DOT___032012_)) 
                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___032013_))) 
                                       & ((IData)(scalerv_core__DOT___032015_) 
                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032016_)) 
                                             | (~ (IData)(vlSelfRef.scalerv_core__DOT___032017_))))) 
                                      | (IData)(scalerv_core__DOT___032011_))) 
                                  | (IData)(scalerv_core__DOT___032007_))) 
                              | (IData)(scalerv_core__DOT___031968_))) 
                          | (IData)(scalerv_core__DOT___031951_))) 
                      | (IData)(scalerv_core__DOT___031927_))) 
                  | (IData)(scalerv_core__DOT___031921_))) 
              | (IData)(scalerv_core__DOT___180859_)));
    scalerv_core__DOT___180862_ = (1U & ((IData)(scalerv_core__DOT___180859_) 
                                         | (((IData)(scalerv_core__DOT___031921_) 
                                             | ((IData)(scalerv_core__DOT___032011_) 
                                                | ((IData)(scalerv_core__DOT___032015_) 
                                                   | (((IData)(vlSelfRef.scalerv_core__DOT___032016_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___032017_)) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032016_)) 
                                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___032017_))))))) 
                                            | ((IData)(scalerv_core__DOT___031927_) 
                                               | ((IData)(scalerv_core__DOT___031951_) 
                                                  | ((IData)(scalerv_core__DOT___031968_) 
                                                     | (IData)(scalerv_core__DOT___032007_)))))));
    vlSelfRef.scalerv_core__DOT___180867_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180092_)) 
                                                   | ((~ (IData)(scalerv_core__DOT___180862_)) 
                                                      & (~ 
                                                         ((((IData)(vlSelfRef.scalerv_core__DOT___033395_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___033396_)) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___033395_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___033396_)))) 
                                                          | ((IData)(scalerv_core__DOT___033390_) 
                                                             | ((IData)(scalerv_core__DOT___033298_) 
                                                                | (((IData)(scalerv_core__DOT___032072_) 
                                                                    | ((IData)(scalerv_core__DOT___032078_) 
                                                                       | ((IData)(scalerv_core__DOT___032085_) 
                                                                          | ((IData)(scalerv_core__DOT___033394_) 
                                                                             | (IData)(scalerv_core__DOT___180863_))))) 
                                                                   | (IData)(scalerv_core__DOT___180865_)))))))));
    scalerv_core__DOT___180898_ = (((IData)(scalerv_core__DOT___180862_) 
                                    | (((IData)(scalerv_core__DOT___180865_) 
                                        | (((IData)(scalerv_core__DOT___180863_) 
                                            | (((IData)(scalerv_core__DOT___032072_) 
                                                | (((IData)(scalerv_core__DOT___032078_) 
                                                    | (((IData)(scalerv_core__DOT___032085_) 
                                                        | (((IData)(scalerv_core__DOT___033298_) 
                                                            | (((IData)(scalerv_core__DOT___033390_) 
                                                                | (((IData)(scalerv_core__DOT___033394_) 
                                                                    | (~ 
                                                                       ((~ (IData)(vlSelfRef.scalerv_core__DOT___033395_)) 
                                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___033396_))))) 
                                                                   & (IData)(scalerv_core__DOT___033393_))) 
                                                               & (IData)(scalerv_core__DOT___033389_))) 
                                                           & (IData)(scalerv_core__DOT___033297_))) 
                                                       & (IData)(scalerv_core__DOT___032084_))) 
                                                   & (IData)(scalerv_core__DOT___032077_))) 
                                               & (IData)(scalerv_core__DOT___032071_))) 
                                           & (IData)(scalerv_core__DOT___256941___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                       & (IData)(scalerv_core__DOT___256945___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                   & (IData)(scalerv_core__DOT___256961___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___181752_ = ((IData)(vlSelfRef.scalerv_core__DOT___180867_) 
                                             | ((IData)(scalerv_core__DOT___180898_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033295_)));
    vlSelfRef.scalerv_core__DOT___193697_ = ((IData)(vlSelfRef.scalerv_core__DOT___180867_) 
                                             | ((IData)(scalerv_core__DOT___180898_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___033387_)));
    vlSelfRef.scalerv_core__DOT___181691_ = ((IData)(vlSelfRef.scalerv_core__DOT___180867_) 
                                             | ((IData)(scalerv_core__DOT___180898_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___032016_)));
    vlSelfRef.scalerv_core__DOT___180932_ = ((IData)(vlSelfRef.scalerv_core__DOT___180867_) 
                                             | ((IData)(scalerv_core__DOT___180898_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___032024_)));
    vlSelfRef.scalerv_core__DOT___191854_ = ((IData)(vlSelfRef.scalerv_core__DOT___180867_) 
                                             | ((IData)(scalerv_core__DOT___180898_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___032020_)));
    vlSelfRef.scalerv_core__DOT___181795_ = ((IData)(vlSelfRef.scalerv_core__DOT___180867_) 
                                             | ((IData)(scalerv_core__DOT___180898_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___031965_)));
    vlSelfRef.scalerv_core__DOT___181633_ = (1U & ((IData)(vlSelfRef.scalerv_core__DOT___180867_) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181632_)) 
                                                      | (IData)(scalerv_core__DOT___180898_))));
    vlSelfRef.scalerv_core__DOT___181628_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180867_)) 
                                                   & (~ (IData)(scalerv_core__DOT___180898_))));
    vlSelfRef.scalerv_core__DOT___180900_ = ((IData)(vlSelfRef.scalerv_core__DOT___180867_) 
                                             | (IData)(scalerv_core__DOT___180898_));
    scalerv_core__DOT___262185___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___181683_) 
               | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1539)) 
              & ((IData)(vlSelfRef.scalerv_core__DOT___180710_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___185883_))));
    vlSelfRef.scalerv_core__DOT___266101___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
           | (((IData)(vlSelfRef.scalerv_core__DOT___181683_) 
               | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1537)) 
              & ((IData)(vlSelfRef.scalerv_core__DOT___180710_) 
                 | (IData)(vlSelfRef.scalerv_core__DOT___189393_))));
    scalerv_core__DOT___186308_ = ((IData)(vlSelfRef.scalerv_core__DOT___262704___DOT__int_fwire_0) 
                                   | ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                      | (IData)(vlSelfRef.scalerv_core__DOT___180228_)));
    vlSelfRef.scalerv_core__DOT___036594_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181752_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___199046_)))));
    vlSelfRef.scalerv_core__DOT___048501_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193697_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___078486_)))));
    scalerv_core__DOT___186423_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031914_))));
    vlSelfRef.scalerv_core__DOT___193504_ = ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___193495_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___193503_)));
    vlSelfRef.scalerv_core__DOT___193639_ = ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___193630_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___193638_)));
    vlSelfRef.scalerv_core__DOT___027670_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___191854_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___203323_)))));
    vlSelfRef.scalerv_core__DOT___077599_ = (((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                              | (IData)(vlSelfRef.scalerv_core__DOT___064089_)) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___180932_));
    vlSelfRef.scalerv_core__DOT___190219_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___032004_))));
    vlSelfRef.scalerv_core__DOT___196837_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___031910_)))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031911_)))));
    scalerv_core__DOT___186166_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___033218_))));
    vlSelfRef.scalerv_core__DOT___186493_ = ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___186492_));
    scalerv_core__DOT___191991_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                         | (~ (IData)(vlSelfRef.scalerv_core__DOT___031924_))));
    vlSelfRef.scalerv_core__DOT___186216_ = ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                             & (IData)(vlSelfRef.scalerv_core__DOT___033214_));
    vlSelfRef.scalerv_core__DOT___193564_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___032041_))));
    vlSelfRef.scalerv_core__DOT___271006___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___193729_) 
           & ((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
              & ((IData)(vlSelfRef.scalerv_core__DOT___193730_) 
                 & (IData)(vlSelfRef.scalerv_core__DOT___193732_))));
    vlSelfRef.scalerv_core__DOT___185896_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___032082_))));
    vlSelfRef.scalerv_core__DOT___192211_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___032036_))));
    vlSelfRef.scalerv_core__DOT___192235_ = ((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                             & ((IData)(vlSelfRef.scalerv_core__DOT___192213_) 
                                                & ((IData)(vlSelfRef.scalerv_core__DOT___192220_) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___192234_))));
    vlSelfRef.scalerv_core__DOT___193505_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___033391_))));
    vlSelfRef.scalerv_core__DOT___193640_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___032075_))));
    scalerv_core__DOT___193837_ = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                         & (~ (IData)(vlSelfRef.scalerv_core__DOT___032069_))));
    vlSelfRef.scalerv_core__DOT___190920_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___032065_))));
    vlSelfRef.scalerv_core__DOT___182576_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___032061_))));
    vlSelfRef.scalerv_core__DOT___258790___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___032062_));
    vlSelfRef.scalerv_core__DOT___189402_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___032044_))));
    scalerv_core__DOT___266142___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___189429_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180900_));
    scalerv_core__DOT___266144___DOT____VdfgRegularize_h469bbfae_0_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___186019_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___180900_));
    vlSelfRef.scalerv_core__DOT___193565_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___032040_))));
    vlSelfRef.scalerv_core__DOT___190171_ = (((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___190166_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___190169_))) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___032012_)));
    vlSelfRef.scalerv_core__DOT___191899_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___032008_))));
    vlSelfRef.scalerv_core__DOT___048469_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031907_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031906_)))));
    vlSelfRef.scalerv_core__DOT___190275_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___031948_))));
    vlSelfRef.scalerv_core__DOT___267091___DOT__int_fwire_0 
        = ((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___031949_));
    vlSelfRef.scalerv_core__DOT___043412_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___031919_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___031918_)))));
    vlSelfRef.scalerv_core__DOT___026977_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181633_)) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                       | (~ (IData)(vlSelfRef.scalerv_core__DOT___033211_))))));
    vlSelfRef.scalerv_core__DOT___186025_ = (((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___046093_)) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___186012_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___181599_))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___186014_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___186024_))));
    scalerv_core__DOT___181687_ = ((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                   & (IData)(vlSelfRef.scalerv_core__DOT___180102_));
    vlSelfRef.scalerv_core__DOT___185894_ = (((IData)(vlSelfRef.scalerv_core__DOT___185879_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1539))) 
                                             & (IData)(scalerv_core__DOT___262185___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___262705___DOT____VdfgRegularize_he7099521_0_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181601_)) 
                 & (~ (IData)(scalerv_core__DOT___186308_))));
    vlSelfRef.scalerv_core__DOT___262705___DOT____VdfgRegularize_he7099521_0_0 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___047324_)) 
                 & (~ (IData)(scalerv_core__DOT___186308_))));
    vlSelfRef.scalerv_core__DOT___041058_ = (((IData)(vlSelfRef.scalerv_core__DOT___186422_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___180710_) 
                                                 & ((IData)(scalerv_core__DOT___186423_) 
                                                    & ((IData)(vlSelfRef.scalerv_core__DOT___186427_) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___186428_))))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___186427_) 
                                                 & ((IData)(vlSelfRef.scalerv_core__DOT___186428_) 
                                                    & (((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                        | (~ (IData)(vlSelfRef.scalerv_core__DOT___031914_))) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___262860___DOT____VdfgRegularize_h7e4a0fdf_0_0)))) 
                                                | (((IData)(vlSelfRef.scalerv_core__DOT___262864___DOT__int_fwire_0) 
                                                    | ((IData)(vlSelfRef.scalerv_core__DOT___186433_) 
                                                       | (IData)(vlSelfRef.scalerv_core__DOT___181628_))) 
                                                   & (IData)(scalerv_core__DOT___186423_))));
    vlSelfRef.scalerv_core__DOT___208856_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___190219_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___032005_)))));
    vlSelfRef.scalerv_core__DOT___027197_ = (((~ ((IData)(vlSelfRef.scalerv_core__DOT___186144_) 
                                                  & (IData)(vlSelfRef.scalerv_core__DOT___186146_))) 
                                              | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186158_)) 
                                                 | (~ 
                                                    ((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                                     & (IData)(vlSelfRef.scalerv_core__DOT___181683_))))) 
                                             & (((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___186161_) 
                                                    | (IData)(vlSelfRef.scalerv_core__DOT___186165_))) 
                                                & (IData)(scalerv_core__DOT___186166_)));
    vlSelfRef.scalerv_core__DOT___048463_ = (((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___031903_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___186493_));
    scalerv_core__DOT___191992_ = (((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                    | (IData)(vlSelfRef.scalerv_core__DOT___191990_)) 
                                   & (IData)(scalerv_core__DOT___191991_));
    vlSelfRef.scalerv_core__DOT___027637_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___186216_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___186251_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___186216_)))));
    vlSelfRef.scalerv_core__DOT___042159_ = (((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032083_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___185896_));
    vlSelfRef.scalerv_core__DOT___044741_ = ((IData)(vlSelfRef.scalerv_core__DOT___192211_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___192235_));
    vlSelfRef.__VdfgRegularize_hd87f99a1_1_1532 = (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193505_)) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___193504_));
    vlSelfRef.scalerv_core__DOT___048505_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193504_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___193505_)));
    vlSelfRef.scalerv_core__DOT___037276_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___193639_)) 
                                                   | (IData)(vlSelfRef.scalerv_core__DOT___193640_)));
    vlSelfRef.scalerv_core__DOT___041099_ = (((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___190919_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___190920_));
    vlSelfRef.scalerv_core__DOT___043424_ = ((IData)(vlSelfRef.scalerv_core__DOT___258790___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___182576_));
    vlSelfRef.scalerv_core__DOT___048495_ = (((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032045_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___189402_));
    vlSelfRef.scalerv_core__DOT___048491_ = (((IData)(vlSelfRef.scalerv_core__DOT___180900_) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___032041_)) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___193565_));
    vlSelfRef.scalerv_core__DOT___202462_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___191899_))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___032009_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___191899_)))));
    vlSelfRef.scalerv_core__DOT___044737_ = ((IData)(vlSelfRef.scalerv_core__DOT___267091___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___190275_));
    vlSelfRef.scalerv_core__DOT___193736_ = (1U & (
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                     | (~ (IData)(vlSelfRef.scalerv_core__DOT___033395_)))) 
                                                   | ((IData)(scalerv_core__DOT___181687_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___193730_))));
    vlSelfRef.scalerv_core__DOT___040724_ = (1U & (
                                                   (~ 
                                                    (((~ (IData)(scalerv_core__DOT___181687_)) 
                                                      & (~ (IData)(scalerv_core__DOT___193837_))) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193833_)) 
                                                        & (~ (IData)(scalerv_core__DOT___193837_))))) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193831_)) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.scalerv_core__DOT___180900_)) 
                                                          | ((~ (IData)(vlSelfRef.scalerv_core__DOT___193833_)) 
                                                             | (~ 
                                                                ((~ (IData)(vlSelfRef.scalerv_core__DOT___180757_)) 
                                                                 | (IData)(vlSelfRef.scalerv_core__DOT___013052_)))))))));
    scalerv_core__DOT___257791___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___181683_) 
               | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1545))) 
           & ((~ (IData)(vlSelfRef.scalerv_core__DOT___181686_)) 
              | (~ (IData)(scalerv_core__DOT___181687_))));
    vlSelfRef.scalerv_core__DOT___189434_ = (((IData)(vlSelfRef.scalerv_core__DOT___189425_) 
                                              & (((IData)(vlSelfRef.scalerv_core__DOT___013058_) 
                                                  | (IData)(vlSelfRef.scalerv_core__DOT___181735_)) 
                                                 & (IData)(scalerv_core__DOT___266142___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___189431_) 
                                                 & (IData)(vlSelfRef.scalerv_core__DOT___181628_)) 
                                                | (((IData)(scalerv_core__DOT___181687_) 
                                                    | (((IData)(vlSelfRef.scalerv_core__DOT___013058_) 
                                                        | (IData)(vlSelfRef.scalerv_core__DOT___181735_)) 
                                                       & (IData)(scalerv_core__DOT___266144___DOT____VdfgRegularize_h469bbfae_0_0))) 
                                                   & (IData)(vlSelfRef.scalerv_core__DOT___189429_))));
    scalerv_core__DOT___257931___DOT____VdfgRegularize_h469bbfae_0_0 
        = (((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
            | ((IData)(vlSelfRef.scalerv_core__DOT___181683_) 
               | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1544))) 
           & ((~ (IData)(scalerv_core__DOT___181687_)) 
              | (~ (IData)(vlSelfRef.scalerv_core__DOT___181792_))));
    vlSelfRef.scalerv_core__DOT___042950_ = (((IData)(vlSelfRef.scalerv_core__DOT___030164_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___180102_))) 
                                             & (IData)(scalerv_core__DOT___191992_));
    vlSelfRef.scalerv_core__DOT___105917_ = ((IData)(vlSelfRef.scalerv_core__DOT___271006___DOT__int_fwire_0) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___193736_));
    vlSelfRef.scalerv_core__DOT___181689_ = (((IData)(vlSelfRef.scalerv_core__DOT___181666_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1545))) 
                                             & (IData)(scalerv_core__DOT___257791___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___181794_ = (((IData)(vlSelfRef.scalerv_core__DOT___181781_) 
                                              | ((IData)(vlSelfRef.scalerv_core__DOT___181628_) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_1_1544))) 
                                             & (IData)(scalerv_core__DOT___257931___DOT____VdfgRegularize_h469bbfae_0_0));
    vlSelfRef.scalerv_core__DOT___041095_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181689_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___181691_))));
    vlSelfRef.scalerv_core__DOT___046392_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___181794_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___181795_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9929(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9929\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129630_ = ((IData)(vlSelfRef.scalerv_core__DOT___373599___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373598___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129628_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___041015_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___036925_)));
    vlSelfRef.scalerv_core__DOT___129684_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___036926_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129671_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___036926_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129671_)))));
    vlSelfRef.scalerv_core__DOT___129687_ = ((IData)(vlSelfRef.scalerv_core__DOT___129684_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129685_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129686_)));
    vlSelfRef.scalerv_core__DOT___129876_ = ((IData)(vlSelfRef.scalerv_core__DOT___129667_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___129687_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9930(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9930\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106823_ = ((IData)(vlSelfRef.scalerv_core__DOT___347548___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347547___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106821_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___046366_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___046351_)));
    vlSelfRef.scalerv_core__DOT___112371_ = (((IData)(vlSelfRef.scalerv_core__DOT___038466_) 
                                              & ((IData)(vlSelfRef.scalerv_core__DOT___113394_) 
                                                 | (IData)(vlSelfRef.scalerv_core__DOT___038467_))) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___028236_));
    vlSelfRef.scalerv_core__DOT___107044_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___046352_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106780_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___046352_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106780_)))));
    vlSelfRef.scalerv_core__DOT___113296_ = ((IData)(vlSelfRef.scalerv_core__DOT___354141___DOT__int_fwire_1) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___112335_) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___043640_)));
    vlSelfRef.scalerv_core__DOT___394199___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025793_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___018924_));
    vlSelfRef.scalerv_core__DOT___394432___DOT__int_fwire_2 
        = ((IData)(vlSelfRef.scalerv_core__DOT___025793_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___025440_));
    vlSelfRef.scalerv_core__DOT___113298_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___028235_)) 
                                                   | (~ (IData)(vlSelfRef.scalerv_core__DOT___112371_))));
    vlSelfRef.scalerv_core__DOT___373843___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085464_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107044_));
    vlSelfRef.scalerv_core__DOT___373843___DOT____VdfgRegularize_h4a015510_0_3 
        = ((IData)(vlSelfRef.scalerv_core__DOT___085006_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107044_));
    vlSelfRef.scalerv_core__DOT___107045_ = (1U & (
                                                   (~ (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                   & (~ (IData)(vlSelfRef.scalerv_core__DOT___107044_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9931(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9931\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106746_ = ((IData)(vlSelfRef.scalerv_core__DOT___347513___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347512___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106744_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___045150_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___039087_)));
    vlSelfRef.scalerv_core__DOT___107053_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___039088_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___106866_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___039088_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___106866_)))));
    vlSelfRef.scalerv_core__DOT___347852___DOT____VdfgRegularize_h4a015510_0_1 
        = ((~ (IData)(vlSelfRef.scalerv_core__DOT___107051_)) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107053_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9932(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9932\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3582 = (1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___106730_)) 
                                                       & (IData)(vlSelfRef.scalerv_core__DOT___107070_)) 
                                                      | (((((IData)(vlSelfRef.scalerv_core__DOT___106668_) 
                                                            & (IData)(vlSelfRef.scalerv_core__DOT___107073_)) 
                                                           | (IData)(vlSelfRef.scalerv_core__DOT___107074_)) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___106801_)) 
                                                         | (((~ (IData)(vlSelfRef.scalerv_core__DOT___014056_)) 
                                                             & (~ (IData)(vlSelfRef.scalerv_core__DOT___106805_))) 
                                                            | ((~ (IData)(vlSelfRef.scalerv_core__DOT___107076_)) 
                                                               & (~ (IData)(vlSelfRef.scalerv_core__DOT___084984_))))))) 
                                                  | (((IData)(vlSelfRef.scalerv_core__DOT___106646_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___107073_)) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___014056_)) 
                                                        & ((IData)(vlSelfRef.scalerv_core__DOT___106658_) 
                                                           | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106903_)) 
                                                              & (~ (IData)(vlSelfRef.scalerv_core__DOT___107072_))))))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9933(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9933\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___129673_ = ((IData)(vlSelfRef.scalerv_core__DOT___373600___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___373599___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___129671_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___036925_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___041029_)));
    vlSelfRef.scalerv_core__DOT___129683_ = (1U & (
                                                   ((IData)(vlSelfRef.scalerv_core__DOT___041030_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___129630_)) 
                                                   | ((~ (IData)(vlSelfRef.scalerv_core__DOT___041030_)) 
                                                      & (~ (IData)(vlSelfRef.scalerv_core__DOT___129630_)))));
    vlSelfRef.scalerv_core__DOT___129868_ = ((IData)(vlSelfRef.scalerv_core__DOT___129683_) 
                                             | ((IData)(vlSelfRef.scalerv_core__DOT___129687_) 
                                                | (IData)(vlSelfRef.scalerv_core__DOT___129740_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9934(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9934\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___033583_ = ((IData)(vlSelfRef.scalerv_core__DOT___018950_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___024870_));
    vlSelfRef.scalerv_core__DOT___033584_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018950_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___024870_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___024870_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018950_))));
    vlSelfRef.scalerv_core__DOT___035025_ = ((IData)(vlSelfRef.scalerv_core__DOT___018423_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025898_));
    vlSelfRef.scalerv_core__DOT___035026_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___018423_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025898_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025898_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___018423_))));
    vlSelfRef.scalerv_core__DOT___029546_ = ((IData)(vlSelfRef.scalerv_core__DOT___033584_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___025317_));
    vlSelfRef.scalerv_core__DOT___029547_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___033584_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___025317_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025317_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___033584_))));
    vlSelfRef.scalerv_core__DOT___042092_ = ((IData)(vlSelfRef.scalerv_core__DOT___025317_) 
                                             | (IData)(vlSelfRef.scalerv_core__DOT___035026_));
    vlSelfRef.scalerv_core__DOT___042093_ = (1U & (
                                                   ((~ (IData)(vlSelfRef.scalerv_core__DOT___025317_)) 
                                                    & (~ (IData)(vlSelfRef.scalerv_core__DOT___035026_))) 
                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___025317_) 
                                                      & (IData)(vlSelfRef.scalerv_core__DOT___035026_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9935(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9935\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247287___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001552_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173100_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9936(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9936\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247445___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001520_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173226_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9937(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9937\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247308___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001549_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173118_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9938(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9938\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247454___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001517_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173232_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9939(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9939\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247315___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001548_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173124_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9940(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9940\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___247457___DOT__int_fwire_1 
        = (1U & ((~ (IData)(vlSelfRef.scalerv_core__DOT___001516_)) 
                 & (~ (IData)(vlSelfRef.scalerv_core__DOT___173234_))));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9941(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9941\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___106868_ = ((IData)(vlSelfRef.scalerv_core__DOT___347514___DOT__int_fwire_1) 
                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347513___DOT__int_fwire_1) 
                                                 | ((IData)(vlSelfRef.scalerv_core__DOT___106866_) 
                                                    & (IData)(vlSelfRef.scalerv_core__DOT___039087_))) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___037692_)));
    vlSelfRef.scalerv_core__DOT___107043_ = (((~ (IData)(vlSelfRef.scalerv_core__DOT___106746_)) 
                                              & (IData)(vlSelfRef.scalerv_core__DOT___037693_)) 
                                             | ((~ (IData)(vlSelfRef.scalerv_core__DOT___037693_)) 
                                                & (IData)(vlSelfRef.scalerv_core__DOT___106746_)));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9942(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9942\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT___347864___DOT____VdfgRegularize_h4a015510_0_1 
        = ((IData)(vlSelfRef.scalerv_core__DOT___106805_) 
           & (IData)(vlSelfRef.scalerv_core__DOT___107063_));
}

VL_INLINE_OPT void Vscalerv_core___024root___nba_comb__TOP__9943(Vscalerv_core___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vscalerv_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vscalerv_core___024root___nba_comb__TOP__9943\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.scalerv_core__DOT__net3581 = (1U & (((IData)(vlSelfRef.scalerv_core__DOT__net31666) 
                                                   & (((~ (IData)(vlSelfRef.scalerv_core__DOT___014057_)) 
                                                       & ((~ (IData)(vlSelfRef.scalerv_core__DOT___106805_)) 
                                                          | ((IData)(vlSelfRef.scalerv_core__DOT___106614_) 
                                                             & (IData)(vlSelfRef.scalerv_core__DOT___106801_)))) 
                                                      | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106897_)) 
                                                         & (~ 
                                                            (((IData)(vlSelfRef.scalerv_core__DOT___347888___DOT____VdfgRegularize_h4a015510_0_3) 
                                                              & (IData)(vlSelfRef.scalerv_core__DOT___107084_)) 
                                                             | (((IData)(vlSelfRef.scalerv_core__DOT___347888___DOT____VdfgRegularize_h4a015510_0_3) 
                                                                 & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                                | (((IData)(vlSelfRef.scalerv_core__DOT___347812___DOT____VdfgRegularize_h4a015510_0_2) 
                                                                    & (IData)(vlSelfRef.scalerv_core__DOT___107084_)) 
                                                                   | ((IData)(vlSelfRef.scalerv_core__DOT___347888___DOT__int_fwire_4) 
                                                                      | (((IData)(vlSelfRef.scalerv_core__DOT___347888___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                          & (IData)(vlSelfRef.scalerv_core__DOT___107084_)) 
                                                                         | (((IData)(vlSelfRef.scalerv_core__DOT___347888___DOT____VdfgRegularize_h4a015510_0_1) 
                                                                             & (IData)(vlSelfRef.scalerv_core__DOT___084984_)) 
                                                                            | ((IData)(vlSelfRef.scalerv_core__DOT___347888___DOT____VdfgRegularize_h4a015510_0_0) 
                                                                               & ((IData)(vlSelfRef.scalerv_core__DOT___107084_) 
                                                                                | (IData)(vlSelfRef.scalerv_core__DOT___084984_))))))))))))) 
                                                  | (((~ (IData)(vlSelfRef.scalerv_core__DOT___014057_)) 
                                                      & (((IData)(vlSelfRef.scalerv_core__DOT___106614_) 
                                                          & (IData)(vlSelfRef.scalerv_core__DOT___106646_)) 
                                                         | (IData)(vlSelfRef.scalerv_core__DOT___106658_))) 
                                                     | ((~ (IData)(vlSelfRef.scalerv_core__DOT___106903_)) 
                                                        & (~ (IData)(vlSelfRef.scalerv_core__DOT___107083_))))));
}
